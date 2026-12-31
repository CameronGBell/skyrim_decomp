// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovieClipLoaderd85f20, NotifyLoadInit, NotifyLoadStart, NotifyLoadComplete, Unk_0C, Unk_0D, a_environment, a_target: GUESS(low) STANDIN; script objects that tell their listeners how a load goes
// DataLoaderd883f0, NotifyLoad, DataLoadere56100, a_success, BroadcastEvent, a_object, a_eventName, a_argumentIndex, a_argumentCount: GUESS(low) STANDIN; the same for loads of data
// g_text1a2d928, g_text1a2d8f8, g_text1a2d870, g_text1a2ed38, g_eventName1a2e7f8: GUESS(low); event names
// IntegerValued85c70, kInteger, unk0C, PopTwo, a_stack: GUESS(low) STANDIN
// NumberValued882f0, kNumber, type, unk01, number, unk10, a_number, NotifyHttpStatus, a_status: GUESS(low) STANDIN
// GASObject, GASObjectInterface: declared in GASObject.h; Environmentd85f20, Characterd0bc90: declared through Environmentd85f20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Environmentd85f20.h"
#include "GASObject.h"

extern const char g_text1a2d928[];  // data at 0x1a2d928, 10 characters
extern const char g_text1a2d8f8[];  // data at 0x1a2d8f8, 11 characters
extern const char g_text1a2d870[];  // data at 0x1a2d870, 6 characters
extern const char g_text1a2ed38[];  // data at 0x1a2ed38, 12 characters
extern const char g_eventName1a2e7f8[];  // data at 0x1a2e7f8, 14 characters

// A script value that is a number. The merged GASValuecf69d0 has no constructor for one.
struct NumberValued882f0
{
    static constexpr std::uint8_t kNumber = 3;

    explicit NumberValued882f0(double a_number) : type(kNumber), number(a_number) {}

    std::uint8_t  type;      // 00
    std::uint8_t  unk01[7];  // 01
    double        number;    // 08
    std::uint64_t unk10[2];  // 10
};
static_assert(sizeof(NumberValued882f0) == sizeof(GASValuecf69d0), "NumberValued882f0 size");

// A script value that is a whole number. The merged GASValuecf69d0 has no constructor for one.
struct IntegerValued85c70
{
    static constexpr std::uint8_t kInteger = 4;

    explicit IntegerValued85c70(std::int32_t a_number) : type(kInteger), number(a_number) {}

    std::uint8_t  type;      // 00
    std::uint8_t  unk01[7];  // 01
    std::int32_t  number;    // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10[2];  // 10
};
static_assert(sizeof(IntegerValued85c70) == sizeof(GASValuecf69d0), "IntegerValued85c70 size");

// Loads movies into characters. Each event is broadcast with the character it is about.
class MovieClipLoaderd85f20 : public GASObject
{
public:
    virtual void NotifyLoadStart(Environmentd85f20* a_environment, Characterd0bc90* a_target);  // 09
    // guess: the movie is there; a_status is a number that the server gave.
    virtual void NotifyLoadComplete(Environmentd85f20* a_environment, Characterd0bc90* a_target, std::int32_t a_status);  // 0A
    virtual void NotifyLoadInit(Environmentd85f20* a_environment, Characterd0bc90* a_target);   // 0B
    virtual void Unk_0C();                                                                      // 0C
    virtual void Unk_0D();                                                                      // 0D
};

// guess: these load data into variables. The event is broadcast with a flag for success.
class DataLoaderd883f0 : public GASObject
{
public:
    void NotifyLoad(Environmentd85f20* a_environment, bool a_success);
    void NotifyHttpStatus(Environmentd85f20* a_environment, double a_status);  // compared: 0xd882f0
};

class DataLoadere56100 : public GASObject
{
public:
    void NotifyLoad(Environmentd85f20* a_environment, bool a_success);
};
