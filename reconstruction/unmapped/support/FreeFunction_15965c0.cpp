// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15965c0 Function15965c0
// Adapted bodies: none.
#include "FreeFunction_15965c0.h"

// Populates an entry from the held object and appends it to the batch buffer, flushing when full.
std::uint32_t Function15965c0(Collector_15965c0* a_self, const ResourceID_15965c0* a_id, Holder_15965c0** a_holder)
{
    SmartPtr_15965c0 obj((*a_holder)->object);
    Entry_15965c0    entry;

    strcpy_s(entry.name, sizeof(entry.name), obj.ptr->name);
    entry.resourceID = *a_id;
    entry.unk124 = obj.ptr->unk78;
    entry.unk128 = static_cast<std::uint32_t>(obj.ptr->refCount);

    Visitor_15965c0 visitor{ &entry };
    obj.ptr->FillEntry(&visitor);

    BatchBuffer_15965c0* dst = a_self->buffer;
    dst->entries[dst->count] = entry;
    ++dst->count;

    if (a_self->buffer->count == 0x40) {
        a_self->sink->Flush(a_self->buffer);
        a_self->buffer->count = 0;
    }

    return 1;
}
