// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x398f10 Function398f10
// Adapted bodies: none
#include "FreeFunction_398f10.h"

// Serializes a_self's scalar fields and two entry arrays into a_buf.
void Function398f10(Owner_398f10* a_self, SaveBuffer_398f10* a_buf)
{
    a_buf->SaveDataEndian_639f00(&a_self->field00, 4u, 4u, 0u);

    const Array_398f10<Entry1_398f10>* const arr1 = a_self->GetArr08();
    const std::uint32_t count1 = arr1 ? a_self->arr08.size : 0u;
    a_buf->SaveCount_639cd0(count1);
    for (std::uint32_t i = 0u; i < count1; ++i) {
        const Entry1_398f10& entry = arr1->data[i];
        a_buf->SaveDataEndian_639f00(&entry.field00, 4u, 4u, 0u);
        a_buf->SaveFormID_639a80(entry.formID04, 0u);
    }

    const Array_398f10<Entry2_398f10>* const arr2 = a_self->GetArr20();
    const std::uint32_t count2 = arr2 ? a_self->arr20.size : 0u;
    a_buf->SaveCount_639cd0(count2);
    for (std::uint32_t i = 0u; i < count2; ++i) {
        const Entry2_398f10& entry = arr2->data[i];
        a_buf->SaveForm_639b00(entry.form00, 0u);
        a_buf->SaveDataEndian_639f00(&entry.field08, 4u, 4u, 0u);
    }

    a_buf->SaveDataEndian_639f00(&a_self->field38, 2u, 2u, 0u);
    a_buf->SaveDataEndian_639f00(&a_self->field3A, 1u, 1u, 0u);
}
