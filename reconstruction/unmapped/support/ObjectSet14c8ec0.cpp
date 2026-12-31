// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14c8ec0 ObjectSet14c8ec0::Insert
// CI hash: 0x14c8ec0 ?Insert@ObjectSet14c8ec0@@QEAA_NAEBVObjectHandle14c8ec0@@@Z
// Adapted bodies: none.
#include "ObjectSet14c8ec0.h"

// Adds an object. When the root is split, a new one with the two halves goes on top.
bool ObjectSet14c8ec0::Insert(const ObjectHandle14c8ec0& a_key)
{
    if (!root) {
        root = NewNode();
        root->children[0] = nullptr;
    }
    ObjectSplit14c8ec0          split;
    ObjectSetNode14c8ec0* const oldRoot = root;
    std::uint32_t               hasSplit = 0;
    IgnorePrevious14c8ec0       previous;
    InsertResult14c8ec0         result = { previous, 1 };
    const bool                  wasAdded = InsertInto(oldRoot, hasSplit, split, a_key, a_key, result, false);
    if (hasSplit) {
        ObjectSetNode14c8ec0* const newRoot = NewNode();
        newRoot->keyCount = 1;
        newRoot->children[0] = oldRoot;
        new (&newRoot->keys[0]) ObjectHandle14c8ec0(split.key);
        newRoot->children[1] = split.right;
        root = newRoot;
    }
    count += result.added;
    return wasAdded;
}
