// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SaleTag, SetUp, back, text, frame, fullPrice, price, kTextSize, kCentred: GUESS(low)
// g_numberFormat, g_saleText: GUESS(low)
#pragma once

#include <cstddef>

#include "FreeFunction_15c34c0.h"
#include "HostValue.h"
#include "PictureList.h"

extern const char g_numberFormat[];  // data at 0x1b58508, the format of a number
extern const char g_saleText[];  // data at 0x1b58910, the key of the word behind the number

// The tag that shows how much is taken off a price. The image names the class of neither this nor of its caller at 0x1624510.
class SaleTag : public UI_element
{
public:
    static constexpr float        kTextSize = 57.0f;
    static constexpr std::int32_t kCentred = 2;  // guess

    void SetUp();  // compared: 0x1622a50

    UI_image* back;       // 58
    UI_Text*  text;       // 60
    UI_image* frame;      // 68
    float     fullPrice;  // 70
    float     price;      // 74
};
static_assert(offsetof(SaleTag, price) == 0x74, "SaleTag::price");
