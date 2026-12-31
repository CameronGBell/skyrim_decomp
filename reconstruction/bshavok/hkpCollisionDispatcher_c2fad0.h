// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCollisionDispatcher: EXE_RTTI STANDIN; only what these functions need is declared
// AgentFunctions, Function, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk71, unk72, RegisterAgent: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkpCollisionDispatcher (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

// The functions of one kind of collision agent.
struct AgentFunctions
{
    using Function = void();

    // NOTE: original quirk, only some of the pointers start out as null; the caller fills in the others.
    AgentFunctions() :
        unk70(false),
        unk71(false),
        unk72(false)
    {
        unk68 = unk60 = unk50 = unk48 = unk40 = unk38 = unk30 = nullptr;
    }

    Function* unk00;  // 00
    Function* unk08;  // 08
    Function* unk10;  // 10
    Function* unk18;  // 18
    Function* unk20;  // 20
    Function* unk28;  // 28
    Function* unk30;  // 30
    Function* unk38;  // 38
    Function* unk40;  // 40
    Function* unk48;  // 48
    Function* unk50;  // 50
    Function* unk58;  // 58
    Function* unk60;  // 60
    Function* unk68;  // 68
    bool      unk70;  // 70
    bool      unk71;  // 71
    bool      unk72;  // 72
};

class hkpCollisionDispatcher
{
public:
    // Every pair of these two shape types gets this kind of agent.
    void RegisterAgent(const AgentFunctions& a_functions, std::int32_t a_typeA, std::int32_t a_typeB);  // callee at 0xb34f20
};
