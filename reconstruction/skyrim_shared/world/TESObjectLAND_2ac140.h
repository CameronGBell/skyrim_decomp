// Source exposure: mixed (binary-analysis; community declarations)
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESObjectLAND: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2ac140: GUESS(low); provisional member name
// Recipe: reconstruction/recipes/o2-fpfast.json
// loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadWeight, Refresh, unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

// ClearWeight2ac140: GUESS(low); terrain layer update
void ClearWeight2ac140(unsigned char, unsigned short, void*);  // callee at 0x2b5d50

class TESObjectLAND
{
public:
    std::uint8_t unknown00[0x40];
    void* loadedData;  // 40
    float ReadWeight(unsigned char, unsigned short);  // callee at 0x2ac1d0
    void Refresh();  // callee at 0x2aafe0

    bool Function2ac140(unsigned char quadrant, float threshold);
};
