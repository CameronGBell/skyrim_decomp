// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4270d0, Mgr_4270d0, GetMgr_4270d0, gScale_4270d0: GUESS(low)
#pragma once

#include <cstdint>

class Mgr_4270d0
{
public:
    std::uint32_t GetCount(std::uint32_t a_arg);
};

Mgr_4270d0* GetMgr_4270d0();

extern const float gScale_4270d0;

bool Function4270d0(float a_threshold);  // compared: 0x4270d0
