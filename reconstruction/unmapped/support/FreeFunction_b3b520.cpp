// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xb3b520 Functionb3b520
#include "FreeFunction_b3b520.h"

// Initializes fields in order and returns the object.
TinyLeafObjb3b520* Functionb3b520(TinyLeafObjb3b520* self)
{
    std::uint32_t* field_00 = &self->field_00;
    std::uint32_t* field_10 = &self->field_10;
    std::uint32_t* field_20 = &self->field_20;
    std::uint64_t* field_28 = &self->field_28;
    std::uint64_t* field_30 = &self->field_30;
    *field_20 = 0;
    *field_28 = 0;
    *field_30 = 0;
    *field_10 = 0;
    *field_00 = 1;
    return self;
}
