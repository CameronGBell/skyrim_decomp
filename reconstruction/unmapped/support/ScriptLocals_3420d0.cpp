// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/BSSimpleList.h and bscore/MemoryManager.h, labelled there; the pinned image listing and its RTTI).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ScriptLocals_3420d0::CopyActionList.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3420d0 ScriptLocals_3420d0::CopyActionList
// CI hash: 0x3420d0 ?CopyActionList@ScriptLocals_3420d0@@QEAAXPEAV1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_0_o2.cpp:944
// Adapted bodies: ScriptLocals_3420d0::CopyActionList, from src/f4staging/f4blk_1404e0000_0_o2.cpp (0x1404e0ce0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ScriptLocals_3420d0.h"

// Replaces the list of waiting forms by a copy of the other object's list.
void ScriptLocals_3420d0::CopyActionList(ScriptLocals_3420d0* pCopy)
{
    using ActionList = BSSimpleList<ACTION_OBJECT_3420d0*>;

    if (m_pActionList) {
        ClearActionList();
    }
    if (!pCopy) {
        return;
    }
    ActionList* source = pCopy->m_pActionList;
    if (!source || source->IsEmpty()) {
        return;
    }
    ActionList* current = m_pActionList;
    for (ActionList* node = source; node; node = node->m_pkNext) {
        ACTION_OBJECT_3420d0* item = node->m_item;
        if (!item) {
            break;
        }
        ACTION_OBJECT_3420d0* copy = new ACTION_OBJECT_3420d0;
        copy->pForm = item->pForm;
        copy->uiFlags = item->uiFlags;
        if (!current) {
            m_pActionList = new ActionList();
            m_pActionList->AddHead(copy);
            current = m_pActionList;
        } else {
            current->AddTail(copy);
            current = current->m_pkNext;
        }
    }
}
