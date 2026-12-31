// Source exposure: mixed (merged units of this project; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa76dd0 Functiona76dd0
// CI hash: 0xa76dd0 ?Functiona76dd0@@YAPEAUContent_a69f30@@PEBDAEBV?$BSTArray@PEAUContent_a69f30@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none
#include "FreeFunction_a76dd0.h"

#include <cstring>

// Tells whether the entry has this name, ignoring case; a null name stands for no name.
static inline bool HasName(const Content_a69f30& a_content, const char* a_name)
{
    const char* const name = a_content.GetName();
    if (a_name) {
        if (_stricmp(name, a_name) != 0) {
            return false;
        }
    }
    else if (a_content.name.data) {
        return false;
    }
    return true;
}

// Finds the entry with the given name; null when there is none.
Content_a69f30* Functiona76dd0(const char* a_name, const BSTArray<Content_a69f30*>& a_contents)
{
    for (std::uint32_t i = 0; i < a_contents.size(); ++i) {
        if (HasName(*a_contents[i], a_name)) {
            return a_contents[i];
        }
    }
    return nullptr;
}
