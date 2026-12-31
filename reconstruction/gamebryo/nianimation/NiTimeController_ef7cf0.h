// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original declarations; the flag helpers follow the matched 0xef8230 (reconstruction/gamebryo/nianimation/NiTimeController_ef8230.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTimeController: EXE_RTTI
// NiObject, NiCloningProcess, a_cloning, flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Flag, kActive, kComputeScaledTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetComputeScaledTime: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// CopyMembers, SetActive, SetBit, a_dest, a_active, a_compute, a_bit, a_set: GUESS(low)
// Shared by the CreateClone units of controllers that derive from NiTimeController; CopyMembers is the function at 0xef7cf0.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiObject.h"

class NiObjectNET;

class NiTimeController : public NiObject
{
public:
    enum Flag : std::uint16_t
    {
        kActive = 1 << 3,
        kComputeScaledTime = 1 << 6
    };

    NiTimeController();  // callee at 0xef8230
    ~NiTimeController() override;

    // Copies this controller's members into a clone.
    void CopyMembers(NiTimeController* a_dest, NiCloningProcess& a_cloning);

    void SetActive(bool a_active) { SetBit(kActive, a_active); }
    void SetComputeScaledTime(bool a_compute) { SetBit(kComputeScaledTime, a_compute); }

    // Sets or clears one flag.
    void SetBit(std::uint16_t a_bit, bool a_set)
    {
        if (a_set) {
            flags |= a_bit;
        } else {
            flags &= ~a_bit;
        }
    }

    std::uint16_t     flags;             // 10
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "NiTimeController flags offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");
