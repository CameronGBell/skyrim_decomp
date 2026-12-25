// Source exposure: mixed (community headers; declarations from other units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the classes come from the included unit header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5357a0 BranchRemoveChild
// CI hash: 0x5357a0 ?BranchRemoveChild@@YA_NPEAVBGSStoryManagerBranchNode@@PEAVBGSStoryManagerNodeBase@@_N@Z
// Adapted bodies: none.
// FindChild, RemoveChildAt, a_children, a_index, index, found, count, i, next, elements: GUESS(low)
#include "FreeFunction_5357a0.h"

#include "../../bscore/Unlockce0980.h"

// Returns the position of the first child equal to a_child, or kNoChild.
inline std::uint32_t FindChild(const BSTArray<BGSStoryManagerNodeBase*>& a_children, const BGSStoryManagerNodeBase* a_child)
{
    std::uint32_t found = kNoChild;
    const std::uint32_t count = a_children.size;
    for (std::uint32_t i = 0; i < count && found == kNoChild; ++i) {
        if (a_children.data[i] == a_child) {
            found = i;
        }
    }
    return found;
}

// Removes one child slot and closes the gap. The only child of an array is dropped without a move, and only when the
// array has storage.
inline void RemoveChildAt(BSTArray<BGSStoryManagerNodeBase*>& a_children, std::uint32_t a_index)
{
    BGSStoryManagerNodeBase** const elements = a_children.data;
    if (a_children.size == 1) {
        if (elements) {
            a_children.size = 0;
        }
    } else {
        Unlockce0980::Functionce0980(&a_children.size, elements, a_index, a_index + 1, a_children.size - a_index - 1, sizeof(BGSStoryManagerNodeBase*));
        --a_children.size;
    }
}

// Does nothing and returns false when a_child is not a child. With a_relink set, the following sibling
// is pointed at the preceding one first (at none when a_child is the first), unless a_child is the last child.
// Then takes a_child out of the list, clears its parent and returns true.
bool BranchRemoveChild(BGSStoryManagerBranchNode* a_parent, BGSStoryManagerNodeBase* a_child, bool a_relink)
{
    const std::uint32_t index = FindChild(a_parent->children, a_child);
    const std::int32_t position = index;  // the same place as a signed number, -1 when there is none
    if (position != -1) {
        if (a_relink && position < static_cast<std::int32_t>(a_parent->children.size - 1)) {
            BGSStoryManagerNodeBase* const next = a_parent->children.data[index + 1];
            if (index == 0) {
                next->previousSibling = nullptr;
            } else {
                next->previousSibling = a_parent->children.data[index - 1];
            }
        }

        RemoveChildAt(a_parent->children, index);
        a_child->parent = nullptr;
        return true;
    }
    return false;
}
