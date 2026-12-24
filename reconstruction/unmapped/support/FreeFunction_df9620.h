// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Functiondf9620: GUESS(low)
// TinyLeafObjdf9620: STANDIN GUESS(low)
// TinyLeafInnerdf9620: STANDIN GUESS(low)
// TinyLeafNodedf9620: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafNodedf9620
{
    std::uint8_t unk_00[0x18];
    std::uint8_t field_18;
};

struct TinyLeafInnerdf9620
{
    std::uint8_t unk_00[0x20];
    TinyLeafNodedf9620* field_20;
};

struct TinyLeafObjdf9620
{
    std::uint8_t unk_00[0x10];
    TinyLeafInnerdf9620* field_10;
};

void* Functiondf9620(TinyLeafObjdf9620* self, std::int8_t flag);
