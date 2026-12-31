// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation through BarterMenu_9013c0.h; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92fb30 GiftMenu::Function92fb30
// Adapted bodies: none
#include "GiftMenu_92fb30.h"

#include "../../bscore/AutoMemContext.h"

// Script callback: gives the selected item, as many times as the script says, from the giver to the receiver.
void GiftMenu::Function92fb30(const GiftCallArgs& a_callArgs)
{
    GiftMenu* const menu = static_cast<GiftMenu*>(a_callArgs.GetHandler());
    if (menu) {
        InventoryEntryData* const entry = menu->itemList->Function905370();
        if (entry) {
            using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
            ActorPointer          gifter(g_gifterHandle3256688);
            ActorPointer          receiver(g_receiverHandle325668c);
            TESBoundObject* const object = entry->object;
            std::uint32_t         count = static_cast<std::uint32_t>(a_callArgs.args->number);
            GiftBuyer             buyer(&g_gifterHandle3256688, &g_receiverHandle325668c);
            const std::int32_t    value = entry->GetValue();
            ExtraDataList*        extraList = nullptr;
            buyer.Function90f7d0(entry->object, count, g_receiverHandle325668c.handle == g_playerHandle3230774.handle, &count);
            for (ExtraDataListNode* node = entry->extraLists; node && node->item; node = node->next) {
                if (g_showStolenItems32565c0 || !node->item->GetOwner()) {
                    extraList = node->item;
                    break;
                }
            }
            gifter->RemoveItem(object, count, ITEM_REMOVE_REASON::kStoreInContainer, extraList, receiver.get(), nullptr, nullptr);
            g_player3230778->PlayPickUpSound(object, g_receiverHandle325668c.handle == g_playerHandle3230774.handle, false);
            menu->valueGiven += value * count;
            MenuItemList* const itemList = menu->itemList;
            AutoMemContext      context(kInventoryUpdateContext);
            itemList->isDirty = true;
            SendInventoryUpdateMessage(gifter.get(), nullptr);
        }
    }
}
