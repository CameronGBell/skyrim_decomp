// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x649c40 ContentManager649c40::Function649c40
// CI hash: 0x649c40 ?Function649c40@ContentManager649c40@@QEAAXIPEAV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: the loop follows the merged Function64ac70 (0x64ac70).
#include "ContentManager649c40.h"

// Appends each returned item to the manager's list when the request succeeded, then completes the request.
void ContentManager649c40::Function649c40(std::uint32_t a_result, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>* a_items)
{
    if (a_result == 0) {
        for (std::uint32_t i = 0; i < a_items->QSize(); ++i) {
            entriesD8.AddContent((*a_items)[i]);
        }
    }
    Finish_6496c0(a_result);
}
