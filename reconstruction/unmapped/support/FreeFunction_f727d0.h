// Source exposure: mixed (community class and member names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTimeController, flags, frequency, phase, loKeyTime, hiKeyTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Function_f727d0, unk00, kAnimTypeBit, kCycleTypeBits, kActiveBit, kPlayBackwardsBit, SetFlag, SetAnimType, a_source, a_target, a_mask, a_on, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The flag bits of a time controller.
constexpr std::uint16_t kAnimTypeBit = 0x01;
constexpr std::uint16_t kCycleTypeBits = 0x06;
constexpr std::uint16_t kActiveBit = 0x08;
constexpr std::uint16_t kPlayBackwardsBit = 0x10;

class NiTimeController
{
public:
    // Sets or clears the masked flag bits.
    void SetFlag(std::uint16_t a_mask, bool a_on)
    {
        if (a_on) {
            flags |= a_mask;
        } else {
            flags &= ~a_mask;
        }
    }

    // Stores the animation type; only the application-time type leaves the controller active.
    void SetAnimType(std::uint32_t a_type)
    {
        flags = static_cast<std::uint16_t>((flags & ~kAnimTypeBit) | a_type);
        if (a_type != 0) {
            flags &= ~kActiveBit;
        } else {
            flags |= kActiveBit;
        }
    }

    std::uint8_t unk00[0x10];  // 00
    std::uint16_t flags;       // 10
    float frequency;           // 14
    float phase;               // 18
    float loKeyTime;          // 1C
    float hiKeyTime;         // 20
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "NiTimeController::flags offset");
static_assert(offsetof(NiTimeController, hiKeyTime) == 0x20, "NiTimeController::hiKeyTime offset");

void Function_f727d0(const NiTimeController* a_source, NiTimeController* a_target);  // compared: 0xf727d0
