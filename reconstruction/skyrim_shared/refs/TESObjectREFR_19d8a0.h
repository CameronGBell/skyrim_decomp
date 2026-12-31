// Source exposure: mixed (pinned image, community declarations).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESBoundObject: GUESS(low); provisional names and shapes
// TESObjectREFR: GUESS(low) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// Function2e49c0, Function19d8a0: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::data, OBJ_REFR::objectReference: from skyrim_shared/refs/TESObjectREFR_2e6f30.h, labelled there
#pragma once

#include "TESObjectREFR_2e6f30.h"
#include <cstdint>

class TESBoundObject
{
public:
    std::uint8_t padding000[0x10];
    std::uint32_t formFlags;         // 10
    std::uint32_t formID;            // 14
    std::uint16_t inGameFormFlags;   // 18
    std::uint8_t formType;           // 1a
};
