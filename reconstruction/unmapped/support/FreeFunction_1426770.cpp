// Source exposure: mixed (the pinned image listing; through unmapped/support/FreeFunction_1426420.h, unmapped/support/FixedVector_1404890.h and std/HookAllocator12655f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the accepted unmapped/support/FreeFunction_1426420.cpp of this project (CC0-1.0), the same function for floating point numbers; the changes for whole numbers are written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1426770 Function1426770
// CI hash: 0x1426770 ?Function1426770@@YAHPEBUConfigNode@@PEBDAEAV?$FixedVector@H$07$00$00U?$HookAllocator12655f0@H@@@impl@bnet@@@Z
// Adapted bodies: unmapped/support/FreeFunction_1426420.cpp (this project, CC0-1.0): the text made from a number of characters, the number of a node and the walk over the children.
#include "FreeFunction_1426770.h"

// Makes a text from a number of characters.
template <>
inline NumberText1426420::FixedString(const char* a_text, std::size_t a_count)
{
    clear();
    append(a_text, a_count);
}

// Reads the whole number that a node holds as text.
static inline void GetInteger1426770(const ConfigNode& a_node, int& a_value)
{
    const NumberText1426420 digits(a_node.text, a_node.textLength);
    a_value = atoi_13da7d0(digits.data());
}

// Collects the whole number of every child of the list node at a path. Fails if a child is not a number.
int Function1426770(const ConfigNode* a_root, const char* a_path, NumberList1426770& a_out)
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
            if (child->type == kNumberNode1426420)
            {
                int value;
                GetInteger1426770(*child, value);
                a_out.emplace_back(value);
            }
            else
            {
                return kNotANumber1426420;
            }
        }
    }
    return result;
}
