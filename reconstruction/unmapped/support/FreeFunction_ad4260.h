// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-os.json
// SPDX-License-Identifier: CC0-1.0
// Functionad4260: GUESS(low)
// TinyLeafObjad4260: STANDIN GUESS(low)
// FunctionTinyad42a0: GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObjad4260
{
    std::uint8_t unk_00[0x4A];
    bool field_4A;
};
static_assert(sizeof(TinyLeafObjad4260) == 0x4B, "TinyLeafObjad4260 size");

extern std::int32_t FunctionTinyad42a0(TinyLeafObjad4260*);

void Functionad4260(TinyLeafObjad4260* self, bool value);
