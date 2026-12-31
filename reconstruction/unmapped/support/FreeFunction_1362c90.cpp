// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; HookedText comes from buffers/HookedText_1268750.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1362c90 Function1362c90
// Adapted bodies: none.
#include "FreeFunction_1362c90.h"

// Serializes a list of named 64-bit items into the context's JSON writer.
void Function1362c90(Context_1362c90* self, const ItemList_1362c90* list)
{
    JsonWriter_1362c90* writer = &self->writer21FB8;
    writer->BeginObject_1301070();
    writer->BeginArray_1300c80(g_key1_1af6eb8);

    const Item_1362c90* it = list->data00;
    const Item_1362c90* end = it + list->count08;
    for (; it != end; ++it) {
        writer->BeginElement_1301190();
        writer->WriteStringField(g_key2_1af6ec0, it->name00.Get());
        writer->WriteUInt64Field(g_key3_1af6ed0, it->value48);
        writer->EndObject_13010b0();
    }

    writer->EndArray_1300d40();
    writer->EndObject_13010b0();
}
