// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenAnimationData, IVirtualMachine: EXE_RTTI
// WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenAnimationData::SetExpressionOverride, BSFaceGenAnimationData::exprOverride, IVirtualMachine::TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function118990, kText1995940, kText1995998: GUESS(low)
// TESObjectREFR::GetFaceGenAnimationData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// Actor::Functiona02300: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
        virtual void Slot01();
        virtual void TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);  // 02
    };
}

class BSFaceGenAnimationData
{
public:
    void SetExpressionOverride(std::uint32_t a_idx, float a_value);  // callee at 0x4248d0

    std::uint8_t unk00[542];  // 000
    bool         exprOverride;  // 21E
};
static_assert(offsetof(BSFaceGenAnimationData, exprOverride) == 0x21E, "BSFaceGenAnimationData::exprOverride offset");

extern const char kText1995940[];
extern const char kText1995998[];

int  Function118990(char* a_buf, std::size_t a_size, const char* a_fmt, std::int32_t a_max);  // callee at 0x118990
void WritePapyrusLog(Actor* a_actor, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);  // callee at 0x9cf6e0
