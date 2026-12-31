// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x815f70 Function815f70
// Adapted bodies: none
#include "FreeFunction_815f70.h"

// Loads base state, replaces refObj10 with the loaded reference object, resizes items18, and deserializes each entry.
void Function815f70(Owner_815f70* a_self, LoadBuffer_815f70* a_buf)
{
    a_self->LoadBase_854f90(a_buf);

    RefObj_815f70* const nextRef = a_buf->ReadRefObj_855090();
    RefObj_815f70* const prevRef = a_self->refObj10;
    if (prevRef != nextRef) {
        if (nextRef != nullptr) {
            nextRef->IncRef();
        }
        a_self->refObj10 = nextRef;
        if (prevRef != nullptr) {
            prevRef->DecRef();
        }
    }

    Loader_815f70            loader(a_buf);
    LoaderBase_815f70* const reader = &loader;

    const std::uint32_t count = a_buf->ReadCount_637e10();
    a_self->items18.Resize(count);
    for (std::uint32_t i = 0u; i < count; ++i) {
        Entry_815f70& entry = a_self->items18.data00[i];
        std::uint32_t formId = 0u;
        reader->ReadFormId(&formId);
        if (formId != 0u) {
            entry.form00 = g_lookup_31ecc58->LookupForm(formId);
        } else {
            entry.form00 = nullptr;
        }
        reader->ReadField08(&entry.field08);
        reader->ReadField10(&entry.field10);
        a_buf->ReadBytes_637e70(&entry.val18, 4u, 4u);
        a_buf->ReadBytes_637e70(&entry.val1C, 4u, 4u);
    }
}
