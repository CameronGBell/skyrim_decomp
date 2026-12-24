// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the included wrapper header took function boundaries from CrashLogger's PDB).
// Code origin: adapted from this project's own reconstruction of 0x139e5c0 (unmapped/support/FreeFunction_139e5c0), which was not merged when this was written; it reads the same kind of list with a smaller element.
// SPDX-License-Identifier: CC0-1.0
// 0x13f2020 Function13f2020
// CI hash: 0x13f2020 ?Function13f2020@@YAHPEBUConfigNode@@PEBDAEAV?$FixedVector@UConfigText@@$05@@@Z
// Adapted bodies: unmapped/support/FreeFunction_139e5c0.cpp (this project, CC0-1.0): the list walk.
#include "FreeFunction_13f2020.h"

// Collects the text of every child of the list node at a path. Fails if a child is not text.
int Function13f2020(const ConfigNode* a_root, const char* a_path, TextList13f2020& a_out)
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
