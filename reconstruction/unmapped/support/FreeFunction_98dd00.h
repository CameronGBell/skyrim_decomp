// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units of this project).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InterfaceStrings, InterfaceStrings::faderData, IUIMessageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, as in skyrim/interface/UIMessageQueue.h
// MessageDataFactoryManager, FaderData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// MessageDataFactoryManager::Create, FaderData::sub_1408D7790: named as in skyrim/interface/UIMessageQueue.h and unmapped/support/FaderData_98ee00.h
// g_interfaceStrings21a05c8, kMessageMemoryContext, Function98dd00, a_name, unk00, unk08, unk0A, unk10, unk14, unk18, val1C, val20, flag24, flag25, flag26, a_invertFlag, a_flagB, a_valB, a_flagC, a_valA: GUESS(low)
// BSFixedString, ScopedCtx_147420: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../leaves/ScopedCtx_147420.h"

// The names the interface looks up payloads by; only the one used here.
class InterfaceStrings
{
public:
    std::uint64_t unk00;      // 00
    BSFixedString faderData;  // 08
};
static_assert(offsetof(InterfaceStrings, faderData) == 0x08, "InterfaceStrings::faderData offset");

// The base of the payloads.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();

    std::uint16_t unk08;     // 08
    std::uint8_t  unk0A[6];  // 0A
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// Tells the fader menu how to fade.
class FaderData : public IUIMessageData
{
public:
    void sub_1408D7790();  // callee at 0x98ee00

    std::uint32_t unk10;   // 10
    std::uint32_t unk14;   // 14
    std::uint32_t unk18;   // 18
    float         val1C;   // 1C
    float         val20;   // 20
    bool          flag24;  // 24
    bool          flag25;  // 25
    bool          flag26;  // 26
};
static_assert(offsetof(FaderData, val1C) == 0x1C, "FaderData::val1C offset");
static_assert(offsetof(FaderData, flag26) == 0x26, "FaderData::flag26 offset");

// Makes payloads by name on the heap.
class MessageDataFactoryManager
{
public:
    static IUIMessageData* Create(const BSFixedString& a_name);  // callee at 0x62e6a0
};

extern const InterfaceStrings* g_interfaceStrings21a05c8;

// The allocation context interface messages are made under.
constexpr std::uint32_t kMessageMemoryContext = 0x46;

void Function98dd00(bool a_invertFlag, bool a_flagB, float a_valB, bool a_flagC, float a_valA);  // compared: 0x98dd00
