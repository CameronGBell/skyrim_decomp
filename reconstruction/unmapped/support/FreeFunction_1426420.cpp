// Source exposure: mixed (the pinned image listing; through unmapped/support/FreeFunction_13f2020.h, unmapped/support/FixedVector_1404890.h, unmapped/support/FixedString_1349f30.h, unmapped/support/GrowthAllocator.h and std/HookAllocator12655f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the walk over the children is adapted from 0x13f2020 (unmapped/support/FreeFunction_13f2020), the same function for a list of texts.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1426420 Function1426420
// CI hash: 0x1426420 ?Function1426420@@YAHPEBUConfigNode@@PEBDAEAV?$FixedVector@N$07$00$00U?$HookAllocator12655f0@N@@@impl@bnet@@@Z
// Adapted bodies: unmapped/support/FreeFunction_13f2020.cpp (this project, CC0-1.0): the walk over the children.
#include "FreeFunction_1426420.h"

#include <cstdlib>

// Makes a text from a number of characters.
template <>
inline NumberText1426420::FixedString(const char* a_text, std::size_t a_count)
{
    clear();
    append(a_text, a_count);
}

// Reads the number that a node holds as text.
static inline void GetNumber1426420(const ConfigNode& a_node, double& a_value)
{
    const NumberText1426420 digits(a_node.text, a_node.textLength);
    a_value = std::strtod(digits.data(), nullptr);
}

// Collects the number of every child of the list node at a path. Fails if a child is not a number.
int Function1426420(const ConfigNode* a_root, const char* a_path, NumberList1426420& a_out)
{
    a_out.clear();

    const ConfigNode* node;
    const int result = Function13e6be0(a_root, a_path, &node, kListNode1426420);
    if (result == 0)
    {
        const ConfigNode* child = node->children;
        a_out.reserve(node->childCount);
        for (; child != node->children + node->childCount; ++child)
        {
            if (child->type != kNumberNode1426420)
            {
                return kNotANumber1426420;
            }
            double value;
            GetNumber1426420(*child, value);
            a_out.emplace_back(value);
        }
    }
    return result;
}
