// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x813f00 Function813f00
// Adapted bodies: none
#include "FreeFunction_813f00.h"

// Loads serialized fields, a dynamic point array, and a reference-counted object from the save-game buffer.
void Function813f00(Target_813f00* a_self, LoadBuf_813f00* a_buf)
{
    a_buf->LoadFormID(&a_self->formId00);
    a_buf->LoadDataEndian(&a_self->field04, 4, 4);
    a_buf->LoadDataEndian(&a_self->field08, 4, 4);
    a_buf->LoadDataEndian(&a_self->field0C, 4, 4);
    a_buf->LoadDataEndian(&a_self->field10, 1, 1);
    a_buf->LoadDataEndian(&a_self->field11, 1, 1);
    a_buf->LoadDataEndian(&a_self->field14, 4, 4);
    a_buf->LoadDataEndian(&a_self->field18, 4, 4);
    a_buf->LoadDataEndian(&a_self->vec1C, sizeof(Vec3_813f00), 4);
    a_buf->LoadDataEndian(&a_self->vec28, sizeof(Vec3_813f00), 4);

    const std::uint32_t count = a_buf->LoadSize();
    a_self->points38.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_buf->LoadDataEndian(&a_self->points38[i], sizeof(Vec3_813f00), 4);
    }

    a_self->ref50 = a_buf->LoadRefObj();
}
