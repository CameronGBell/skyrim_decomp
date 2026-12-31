// Source exposure: mixed (the pinned image listing; community headers, PDB names and sibling references through bscore/BSStringT_10d710.h, bscore/BSTArray_ce0a20.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12b8000 Function12b8000
// Adapted bodies: OwnedString_12b8000::Set follows BSStringT::Set in bscore/BSStringT_10d710.h (MIT); BSTArray::AddUnique, Find, Add from bscore/BSTArray_ce0a20.h (MIT/author-permission); MemoryManager::Instance from bscore/MemoryManager.h (MIT).
#include "FreeFunction_12b8000.h"

// Appends a non-empty string a_text into a_owner->strings30 if not already present (case-insensitive) and returns 0.
std::uint32_t Function12b8000(Owner_12b8000* a_owner, const char* a_text)
{
    if (a_text && std::strlen(a_text) != 0) {
        OwnedString_12b8000 item(a_text);
        a_owner->strings30.AddUnique(item);
    }
    return 0u;
}
