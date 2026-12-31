// Source exposure: mixed (a similar Fallout 3 sibling body named by the origin check; the pinned image listing and its RTTI; community declarations; CrashLogger PDB names of the included merged header).
// Code origin: written from the pinned image listing; the statement structure follows BSTArray::AddItem of the merged unit of 0x916b20 (reconstruction/bscore/BSTArray_916b20.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1447d0 BSStringArray_1447d0::AddText
// CI hash: 0x1447d0 ?AddText@BSStringArray_1447d0@@QEAAIPEBD@Z
// Adapted bodies: the compared body, from its look-alike 0x916b20 (reconstruction/bscore/BSTArray_916b20.h)
#include "BSStringArray_1447d0.h"

// Appends a string holding the text and returns its index, or all ones when the array cannot grow.
std::uint32_t BSStringArray_1447d0::AddText(const char* a_text)
{
    std::uint32_t index;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grower(this);
        index = AddSlot(grower, room, sizeof(BSString));
    }
    if (index != 0xFFFFFFFFu) {
        new (static_cast<BSString*>(block) + index) BSString(a_text);
    }
    return index;
}
