// Source exposure: mixed (the pinned image listing and community declarations and symbol names through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1eda00 CollectNames_1eda00
// CI hash: 0x1eda00 ?CollectNames_1eda00@@YAXPEAUObject_1eda00@@PEAUList_1eda00@@AEAI@Z
// Adapted bodies: none
#include "FreeFunction_1eda00.h"

// Visit the geometry leaves in child order and number every leaf, retaining only named ones.
void CollectNames_1eda00(Object_1eda00* object, List_1eda00* names, unsigned& count)
{
    MemoryContextScope context(0x65);
    if (!object || !names) {
        return;
    }
    if (auto* node = object->AsNode()) {
        const unsigned short size = node->count;
        for (unsigned short i = 0; i < size; ++i) {
            if (node->children[i]) {
                CollectNames_1eda00(node->children[i], names, count);
            }
        }
    } else if (object->AsGeometry()) {
        Copy_1eda00 name(object->name);
        if (name.text && name.Length()) {
            auto* item = new Record_1eda00;
            strcpy_s(item->text, sizeof(item->text), name.text);
            item->index = count;
            names->Prepend(item);
        }
        ++count;
    }
}
