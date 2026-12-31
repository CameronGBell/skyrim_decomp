// Source exposure: mixed (community declarations, the public Fallout 4 sibling and the pinned image listing).
// Code origin: original reconstruction using the shared search in ObjectTypeInfo_1495210.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14923a0 BSScript::ObjectTypeInfo::HasFunction
// Adapted bodies: none here. ObjectTypeInfo_1495210.h credits the search to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_7_o2.cpp:63 (CC0-1.0).
#include "ObjectTypeInfo_14923a0.h"

namespace BSScript
{
    // Checks for a static function by name, including unlinked functions when permitted.
    bool ObjectTypeInfo::HasFunction(const BSFixedString& a_name, bool a_requireLinkedValid) const
    {
        bool found = false;
        if (IsLinked(a_requireLinkedValid)) {
            found = FindGlobalFunction(a_name.value) != nullptr;
        } else if (linkedValid == kNotLinked && !a_requireLinkedValid) {
            found = SearchUnlinkedFunctions(*this, true, nullptr, a_name) != nullptr;
        }
        return found;
    }
}
