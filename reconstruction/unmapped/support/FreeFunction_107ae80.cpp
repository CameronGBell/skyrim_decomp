// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x107ae80 Function107ae80
#include "FreeFunction_107ae80.h"

// Saves the target node or bone's local transform to the pool and overwrites its rotation and translation.
std::uint32_t Function107ae80(TransformSaver_107ae80* a_self, const TransformEntry_107ae80* a_entry)
{
    FixedString_107ae80 name(a_entry->name);
    if (name == a_self->rootName) {
        a_entry = a_entry->fallback;
    }

    FindResult_107ae80 found;
    found.object = nullptr;
    found.index = -1;
    if (a_self->rootNode->FindObject(&name, &found)) {
        a_self->pool->Push(SavedRecord_107ae80(found.GetLocalTransform(), found));

        found.SetRotate(a_entry->rotate);
        found.SetTranslate(a_entry->translate);
    }

    return 0;
}
