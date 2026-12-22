// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf5ebc0 Functionf5ebc0
// Adapted bodies: none.
#include "FreeFunction_f5ebc0.h"

// Update the indexed slot and flag the assigned object when present.
void Functionf5ebc0(Tablef5ebc0* table, unsigned short index, Objectf5ebc0* object,
                     unsigned short tag, void* data)
{
    table->slots[index]->object = object;
     table->slots[index]->data = data;
     table->slots[index]->tag = tag;
     if (object) {
         object->flags |= 0x80;
     }
}
