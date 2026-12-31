// Source exposure: mixed (community declarations; the pinned image listing; the included declarations/TESForm.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18d2b0 TESObjectREFR::Function18d2b0
// CI hash: 0x18d2b0 ?Function18d2b0@TESObjectREFR@@SAPEAURefHandleEntry@@PEAV1@PEAURefHandleNode@@@Z
// Adapted bodies: none
// a_ref, a_list: GUESS(low)
#include "TESObjectREFR_18d2b0.h"

// The entry of a_list whose handle names a_ref, or null when a_ref is null or a_list holds none.
RefHandleEntry* TESObjectREFR::Function18d2b0(TESObjectREFR* a_ref, RefHandleNode* a_list)
{
    if (a_ref) {
        BSPointerHandle handle;
        BSPointerHandleManagerInterface::Function2f60c0(reinterpret_cast<HandledObject*>(a_ref), &handle);
        RefHandleNode* node = a_list;
        if (node) {
            do {
                RefHandleNode* next = node->next;
                if (!next && !node->item) {
                    break;
                }
                RefHandleEntry* entry = node->item;
                if (entry->handle == handle.value) {
                    return entry;
                }
                node = next;
            } while (node);
        }
    }
    return nullptr;
}
