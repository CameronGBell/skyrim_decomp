// Source exposure: mixed (the pinned image listing; the executable's run-time type information through FixedVector_1404890.h; unmapped/support/FreeFunction_1426aa0.cpp, the twin this is adapted from; declarations from FreeFunction_13f2020.h, HookAllocator_12740b0.h, RecordUpdates.h and TextOrder141a1e0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1426aa0 (unmapped/support/FreeFunction_1426aa0.cpp); checked against the pinned image listing.
// 0x14261e0 Function14261e0
// CI hash: 0x14261e0 ?Function14261e0@@YAHPEBUConfigNode@@PEBDAEAV?$FixedVector@_N$07$00$00U?$HookAllocator_12740b0@_N@@@impl@bnet@@@Z
// node, child, result, word, isSet: GUESS(low)
// Adapted bodies: Function14261e0, from Function1426aa0 in unmapped/support/FreeFunction_1426aa0.cpp (this project, CC0-1.0).
#include "FreeFunction_14261e0.h"

// Collects the flag of every child of the list node at a path. Fails if a child is not a flag.
// A flag is set when its text is the word for it, and clear for any other text.
int Function14261e0(const ConfigNode* a_root, const char* a_path, FlagList14261e0& a_out)
{
    a_out.clear();

    const ConfigNode* node;
    const int result = Function13e6be0(a_root, a_path, &node, kListNode14261e0);
    if (result == 0)
    {
        const ConfigNode* child = node->children;
        a_out.reserve(node->childCount);
        for (; child != node->children + node->childCount; ++child)
        {
            if (child->type != kFlagNode14261e0)
            {
                return kNotAFlag14261e0;
            }
            const ConfigText word(kText_1836cb8, RecordUpdates::CountCharacters_128eb90(kText_1836cb8));
            const bool       isSet = HasText14261e0(*child, word);
            a_out.push_back(isSet);
        }
    }
    return result;
}
