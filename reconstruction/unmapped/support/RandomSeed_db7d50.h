// Source exposure: mixed (the pinned image listing; community and symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetRandomSeed_db7d50, TestState_db7d50, StateBag_db7d50, StateOwner_db7d50, StatePtr_db7d50, TextPart_db7d50, TextSource_db7d50, TextFormat_db7d50, RandomSeed_db7d50, MakeSeede56e50, ParseNumber15a98f4, a_text, a_end, a_base, GetTestState, ReadParameter, WriteParameter, GetStateAddRef, Releasecf3250, Slot00, Slot01, Slot02, Writed71240, g_text1a34180, kTestState, kRecording, refCount, unk0C, unk10, unk30, mode, unk00, states, owner, isReady, format, text, number, buffer, state, seed, a_name, a_value, a_state, a_owner, a_number, a_type: GUESS(low) STANDIN; the text of a number has the layout of thirdparty/scaleform/NumberTextd6fef0_d6fef0.h
// GString, GString::GetText: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GASFnCall_d0c840.h"

extern const char g_text1a34180[];  // data at 0x1a34180; the name of the recorded value

std::uint32_t MakeSeede56e50();  // callee at 0xe56e50
long ParseNumber15a98f4(const char* a_text, char** a_end, int a_base);  // callee at 0x15a98f4

// guess: writes the values that differ from run to run to a record, or reads them back from it.
class TestState_db7d50
{
public:
    static constexpr std::uint32_t kRecording = 0;

    virtual ~TestState_db7d50();                                          // 00
    virtual bool ReadParameter(const char* a_name, GString* a_value);     // 01
    virtual bool WriteParameter(const char* a_name, const char* a_value);  // 02

    void Releasecf3250();  // callee at 0xcf3250

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
    std::uint32_t mode;      // 18
};
static_assert(offsetof(TestState_db7d50, mode) == 0x18, "TestState_db7d50::mode offset");

// Owns the count that it is given.
class StatePtr_db7d50
{
public:
    explicit StatePtr_db7d50(TestState_db7d50* a_state) : state(a_state) {}
    ~StatePtr_db7d50()
    {
        if (state) {
            state->Releasecf3250();
        }
    }

    TestState_db7d50* Get() const { return state; }

private:
    TestState_db7d50* state;  // 00
};

// Finds the states of a movie by their number.
class StateBag_db7d50
{
public:
    static constexpr std::int32_t kTestState = 0x24;

    virtual void              Slot00();
    virtual void              Slot01();
    virtual void              Slot02();
    virtual TestState_db7d50* GetStateAddRef(std::int32_t a_type);  // 03

    StatePtr_db7d50 GetTestState() { return StatePtr_db7d50(GetStateAddRef(kTestState)); }
};

struct StateOwner_db7d50
{
    std::uint64_t   unk00[2];  // 00
    StateBag_db7d50 states;    // 10
};
static_assert(offsetof(StateOwner_db7d50, states) == 0x10, "StateOwner_db7d50::states offset");

class TextPart_db7d50
{
public:
    virtual ~TextPart_db7d50();  // callee at 0xd70770

    void* owner;    // 08
    bool  isReady;  // 10
};

class TextSource_db7d50
{
public:
    virtual ~TextSource_db7d50() {}
};

struct TextFormat_db7d50
{
    std::uint64_t unk00;  // 00
    char*         text;   // 08
};

// Formats a random seed for a recording.
class RandomSeed_db7d50 : public TextPart_db7d50, public TextSource_db7d50
{
public:
    explicit RandomSeed_db7d50(unsigned long a_number);  // callee at 0xd701e0

    void Writed71240();  // callee at 0xd71240

    TextFormat_db7d50 format;      // 20
    std::uint64_t     unk30;       // 30
    std::uint64_t     number;      // 38
    char              buffer[32];  // 40
};
static_assert(offsetof(RandomSeed_db7d50, format) == 0x20, "RandomSeed_db7d50::format offset");
static_assert(sizeof(RandomSeed_db7d50) == 0x60, "RandomSeed_db7d50 size");

std::uint32_t GetRandomSeed_db7d50(StateOwner_db7d50* a_owner);  // compared: 0xdb7d50
