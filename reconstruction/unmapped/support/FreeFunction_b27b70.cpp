// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xb27b70 Functionb27b70
#include "FreeFunction_b27b70.h"

// Clears two fields, stores the pointer and tag.
void Functionb27b70(TinyLeafObjb27b70* self, void* value, std::uint16_t tag)
{
    void** field_58 = &self->field_58;
    void** field_60 = &self->field_60;
    *field_58 = nullptr;
    *field_60 = nullptr;
    self->field_68 = value;
    self->field_70 = tag;
}
