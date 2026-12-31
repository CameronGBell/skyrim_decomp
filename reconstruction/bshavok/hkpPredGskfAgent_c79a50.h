// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, CommonLibSSE-NG declarations and sibling declarations through Globals_c9a310.h).
// Code origin: written from the pinned image listing. The compared body follows Functioncc37f0 (reconstruction/unmapped/support/FreeFunction_cc37f0.cpp, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// hkpGskBaseAgent, hkpGskfAgent, hkpPredGskfAgent: EXE_RTTI STANDIN; intermediate bases are omitted
// Functionc79a50, unk18, unk40, unk48, a_first, a_second, a_third, a_arg1, a_arg2, a_arg3: GUESS(low)
#pragma once

#include "hkpSymmetricAgentLinearCast_c7bc10.h"

// Uses the collision agent's counted allocation.
class hkpGskBaseAgent : public hkpCollisionAgent
{
public:
    hkpGskBaseAgent(const void* a_arg1, const void* a_arg2, void* a_arg3);  // callee at 0xcc2ef0
    ~hkpGskBaseAgent() override;

    std::uint8_t unk18[0x28];  // 18
};
static_assert(sizeof(hkpGskBaseAgent) == 0x40, "hkpGskBaseAgent size");

class hkpGskfAgent : public hkpGskBaseAgent
{
public:
    hkpGskfAgent(const void* a_arg1, const void* a_arg2, void* a_arg3);  // callee at 0xcc3720
    ~hkpGskfAgent() override;

    std::int32_t unk40;  // 40
};

class hkpPredGskfAgent : public hkpGskfAgent
{
public:
    // Passes its arguments on to the base.
    hkpPredGskfAgent(const void* a_arg1, const void* a_arg2, void* a_arg3) : hkpGskfAgent(a_arg1, a_arg2, a_arg3) {}
    ~hkpPredGskfAgent() override;

    // Creates an agent for two objects: this class when there is a last argument, otherwise the plain base agent.
    static hkpGskBaseAgent* Functionc79a50(void* a_first, void* a_second, void*, void* a_third);  // compared: 0xc79a50

    std::uint8_t unk48[0x48];  // 48
};
static_assert(sizeof(hkpPredGskfAgent) == 0x90, "hkpPredGskfAgent size");
