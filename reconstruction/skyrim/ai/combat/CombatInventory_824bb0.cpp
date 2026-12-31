// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: CombatInventory::FindCurrentMaximumRangeItem and the templates and helpers of the header; 0x829da0 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x824bb0 CombatInventory::FindCurrentMaximumRangeItem
// 0x829da0 CombatInventoryResourceManager::CombatInventoryResourceManager
// CI hash: 0x829da0 ??0CombatInventoryResourceManager@@QEAA@PEAVActor@@PEBVCombatInventory@@MM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_f_f4_mbsscraparray-bstarray.cpp:468
// Adapted bodies: CombatInventory::FindCurrentMaximumRangeItem, CombatInventoryResourceManager::CheckResource, CombatHandlePtr, FindFirstGreaterEqualSorted, SortedInsert, FirstObjectSortingFunctor, BSTTuple and BSTArray, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0. 0x829da0 is the inline constructor of the resource manager that the function of 0x824bb0 works for, the body in the merged skyrim/ai/combat/CombatInventory_824bb0.h, unchanged.
// pResult, sortedItemArray, uiIndex, pItem, fRange, spattacker, resourceManager, iIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kSortedItems: GUESS(low)
#include "CombatInventory_824bb0.h"

namespace
{
    // The number of sorted items that need no heap block.
    constexpr std::uint32_t kSortedItems = 128;
}

// Sorts the items of a category by range and returns the furthest one that the actor can use and afford.
CombatInventoryItem* CombatInventory::FindCurrentMaximumRangeItem(CombatInventoryItem::CATEGORY aeCategory) const
{
    CombatInventoryItem* pResult = nullptr;
    if (InventoryArray[aeCategory].QSize() != 0) {
        BSTSmallArray<BSTTuple<float, CombatInventoryItem*>, kSortedItems> sortedItemArray;
        for (std::uint32_t uiIndex = 0; uiIndex < InventoryArray[aeCategory].QSize(); ++uiIndex) {
            CombatInventoryItem* pItem = InventoryArray[aeCategory][uiIndex];
            float fRange = pItem->GetMaxRange();
            if (fRange > 0.0f) {
                SortedInsert(sortedItemArray, BSTTuple<float, CombatInventoryItem*>(fRange, pItem),
                    TupleUtils::FirstObjectSortingFunctor<float, CombatInventoryItem*>());
            }
        }

        CombatHandlePtr<Actor> spattacker(pCombatController->GetAttacker());
        CombatInventoryResourceManager resourceManager(spattacker.get(), this, g_fRequiredMult.GetFloat(), g_fRegenTime.GetFloat());
        for (std::int32_t iIndex = static_cast<std::int32_t>(sortedItemArray.QSize()) - 1; iIndex >= 0; --iIndex) {
            CombatInventoryItem* pItem = sortedItemArray[iIndex].Second;
            if (pItem->CheckShouldEquip(pCombatController)) {
                if (resourceManager.CheckResource(pItem)) {
                    pResult = pItem;
                    break;
                }
            }
        }
    }
    return pResult;
}
