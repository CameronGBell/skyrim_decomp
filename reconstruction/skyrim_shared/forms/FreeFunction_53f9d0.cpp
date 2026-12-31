// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the lookup body in the header is that of the merged unit unmapped/support/Map5414f0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x53f9d0 Function53f9d0
// Adapted bodies: none
#include "FreeFunction_53f9d0.h"

// Looks a_key up in the map and, when the object found holds any string, copies the first one to a_name. Returns
// whether it did.
bool Function53f9d0(const Owner53f9d0& a_owner, const void* const& a_key, BSFixedString& a_name)
{
    bool                          copied = false;
    BSTSmartPointer<Shared5414f0> shared{};
    if (a_owner.map.Find(a_key, shared) && shared.ptr->unk50.size > 0) {
        a_name = shared.ptr->unk50.entries[0].text;
        copied = true;
    }
    return copied;
}
