modded class MissionGameplay
{
    override void OnKeyPress(int key)
    {
        super.OnKeyPress(key);

        if (key == KeyCode.KC_B)
        {
            PlayerBase player = PlayerBase.Cast(GetGame().GetPlayer());
            if (!player) return;
            if (player.IsRestrained() || player.IsUnconscious()) return;

            EntityAI inHands = player.GetHumanInventory().GetEntityInHands();
            int backSlot = InventorySlots.GetSlotIdFromString("Back");
            EntityAI backpack = player.GetInventory().FindAttachment(backSlot);

            // Caso 1: mochila en espalda -> pasar a manos
            if (backpack && inHands != backpack)
            {
                if (inHands)
                {
                    player.PredictiveTakeEntityToTargetInventory(player, FindInventoryLocationType.ANY, inHands);
                }
                player.PredictiveTakeEntityToHands(backpack);
                return;
            }

            // Caso 2: cualquier item en manos -> intentar devolver al slot Back
            if (inHands)
            {
                EntityAI currentInBackSlot = player.GetInventory().FindAttachment(backSlot);
                if (!currentInBackSlot)
                {
                    if (player.GetInventory().CanAddAttachment(inHands))
                    {
                        player.PredictiveTakeEntityAsAttachmentEx(inHands, backSlot);
                    }
                }
            }

        } 
    } 
} 
