// Source exposure: mixed (the pinned image listing; the declarations of the included header).
// Code origin: adapted from 0x13f2020 (unmapped/support/FreeFunction_13f2020), the same function for a list with other room; that unit was in turn
// adapted from this project's own reconstruction of 0x139e5c0 (unmapped/support/FreeFunction_139e5c0), which was not merged when this was written.
// SPDX-License-Identifier: CC0-1.0
// 0x1426aa0 Function1426aa0
// CI hash: 0x1426aa0 ?Function1426aa0@@YAHPEBUConfigNode@@PEBDAEAV?$FixedVector@UConfigText@@$07@@@Z
// Adapted bodies: unmapped/support/FreeFunction_13f2020.cpp (this project, CC0-1.0): the whole body.
#include "FreeFunction_1426aa0.h"

// Collects the text of every child of the list node at a path. Fails if a child is not text.
int Function1426aa0(const ConfigNode* a_root, const char* a_path, TextList1426aa0& a_out)
{
    a_out.clear();

    const ConfigNode* node;
    const int result = Function13e6be0(a_root, a_path, &node, 2);
    if (result == 0)
    {
        const ConfigNode* child = node->children;
        a_out.reserve(node->childCount);
        for (; child != node->children + node->childCount; ++child)
        {
            if (child->type != 3)
            {
                return 26;
            }
            const ConfigText item(child->text, child->textLength);
            a_out.push_back(item);
        }
    }
    return result;
}
