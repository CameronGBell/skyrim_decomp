// Source exposure: mixed (pinned image and public declarations, community declarations).
// Code origin: The local cell and water data declarations support the shared reference water query.
// SPDX-License-Identifier: GPL-3.0-only (powerof3/CommonLibSSE declarations, full text in licenses/CommonLibSSE-GPL-3.0.txt)
// Declarations informed by powerof3/CommonLibSSE, GPL-3.0.
// TESObjectCELL, GetExteriorWaterHeight, LOADED_REF_DATA, relevantWaterHeight: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESObjectREFR, GetWaterHeight, loadedData, parentCell: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the names this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstdint>

class TESObjectCELL
{
public:
    float GetExteriorWaterHeight() const;
};

struct LOADED_REF_DATA
{
    std::uint8_t unknown00[0x20];
    float relevantWaterHeight;
};
