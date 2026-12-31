// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f1fe0 Function11f1fe0
// Adapted bodies: none
#include "FreeFunction_11f1fe0.h"

// Reads an inner pointer array from a_stream and resolves each non-zero form ID through g_resolver31ecc58.
static inline void LoadInner_11f1fe0(Stream_11f1fe0* a_stream, Array_11f1fe0<void*>* a_inner)
{
    std::uint32_t innerCount;
    a_stream->ReadUInt32(&innerCount);
    a_inner->Resize(innerCount);

    for (std::uint32_t j = 0u; j < innerCount; ++j) {
        void** const  elem = &a_inner->Data()[j];
        std::uint32_t formId = 0u;
        a_stream->ReadFormID(&formId);
        if (formId != 0u) {
            *elem = g_resolver31ecc58->Resolve(formId);
        } else {
            *elem = nullptr;
        }
    }
}

// Reads a nested array of resolved pointers from a_stream, discarding empty or incomplete inner arrays.
bool Function11f1fe0(Stream_11f1fe0* a_stream, Array_11f1fe0<Array_11f1fe0<void*>*>* a_outer)
{
    std::uint32_t outerCount;
    a_stream->ReadUInt32(&outerCount);
    a_outer->Resize(outerCount);

    for (std::uint32_t i = 0u; i < outerCount; ++i) {
        Array_11f1fe0<void*>** const slot = &a_outer->Data()[i];
        Array_11f1fe0<void*>* const  inner = new Array_11f1fe0<void*>();
        *slot = inner;

        LoadInner_11f1fe0(a_stream, inner);

        if ((*slot)->base.size == 0u) {
            delete *slot;
            *slot = nullptr;
        } else {
            bool valid = true;
            for (std::uint32_t k = 0u; valid && k < (*slot)->base.size; ++k) {
                valid = ((*slot)->Data()[k] != nullptr);
            }
            if (!valid) {
                delete *slot;
                *slot = nullptr;
            }
        }
    }

    return true;
}
