// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the neighbouring unit f60d90 supplied the field layout and size table.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FloatKeyLeaf, gFloatKeySizes, NiFloatData::count and the other fields below: GUESS(low); names and offsets reused from the neighbouring unit f60d90
// NiFloatData::Functionf60d00, NiFloatData::unknown00, NiFloatData::count, NiFloatData::keys, NiFloatData::type, NiFloatData::keySize, gFloatKeyReleasers, a_keys, a_count, a_type: GUESS(low)
#pragma once

#include <cstdint>

struct FloatKeyLeaf;
extern std::uint8_t gFloatKeySizes[];
extern void (*gFloatKeyReleasers[])(FloatKeyLeaf* a_keys);

struct NiFloatData
{
    // Releases the old keys through the per-type routine, then stores the new keys, or clears all fields unless keys, count and type are all set.
    void Functionf60d00(FloatKeyLeaf* a_keys, std::uint32_t a_count, std::int32_t a_type);  // compared: 0xf60d00
    std::uint8_t unknown00[0x10];  // the reference-counted base; not accessed here
    std::uint32_t count;
    FloatKeyLeaf* keys;
    std::int32_t type;
    std::uint8_t keySize;
};
