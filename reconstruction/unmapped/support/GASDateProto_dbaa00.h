// Source exposure: mixed (Skyrim LE symbol map; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASDateProto, GASDateProto::DateSetMinutes, GASDateProto::DateSetSeconds, GASDateProto::DateSetUTCMinutes, GASDateProto::DateSetUTCSeconds: SYMBOLS(tesv-2013-map) STANDIN; partial view, only the script functions
// GASDate, GASDate::UpdateGMT_dbdbe0, GASDate::UpdateLocal_dbdd00: SYMBOLS(tesv-2013-map); the suffix is the address
// CheckThisPtr_d0c840, ThisPtrError_d0dd80, ToNumber_d0e090: SYMBOLS(tesv-2013-map); the suffix is the address
// Arg_d0c7f0: CRASHLOGGER_PDB(59818@2026.10.24); the suffix is the address
// GASObject, GASObjectInterface, GASEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// Calldbaa00, Valuedbaa00: GUESS(low) STANDIN; partial views of GASFnCall and GASValue, whose merged declarations lack these members
// gmtTime, gmtTimeOfDay, gmtYear, gmtDayOfYear, localTime, localTimeOfDay, localYear, localDayOfYear, localOffset: GUESS(low)
// g_className_1a2d528, thisPtr, env, argCount, unk00, unk18, unk7C: GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/GASObject.h"

#include <cstddef>
#include <cstdint>

extern const char g_className_1a2d528[];  // 0x1a2d528, the script name of the Date class; the merged Objdbd220.h types these characters as std::uint8_t

// A script value that is passed as an argument.
class Valuedbaa00
{
public:
    double ToNumber_d0e090(GASEnvironment* a_env) const;
};

// The arguments and the target object of one script call.
class Calldbaa00
{
public:
    bool CheckThisPtr_d0c840(std::uint32_t a_objectType) const;
    void ThisPtrError_d0dd80(const char* a_className, const char* a_source, std::int32_t a_line) const;
    Valuedbaa00* Arg_d0c7f0(std::uint32_t a_index) const;

    std::uint64_t unk00[2];       // 00
    GASObjectInterface* thisPtr;  // 10
    std::uint64_t unk18[3];       // 18
    GASEnvironment* env;          // 30
    std::int32_t argCount;        // 38
};
static_assert(offsetof(Calldbaa00, thisPtr) == 0x10, "Calldbaa00::thisPtr offset");
static_assert(offsetof(Calldbaa00, env) == 0x30, "Calldbaa00::env offset");
static_assert(offsetof(Calldbaa00, argCount) == 0x38, "Calldbaa00::argCount offset");

// The script Date object. It keeps the same moment in GMT and in local time.
class GASDate : public GASObject
{
public:
    void UpdateGMT_dbdbe0();    // recomputes the GMT fields from the local ones
    void UpdateLocal_dbdd00();  // recomputes the local fields from the GMT ones

    std::int64_t gmtTime;         // 68, in milliseconds
    std::int32_t gmtTimeOfDay;    // 70, in milliseconds
    std::int32_t gmtYear;         // 74
    std::int32_t gmtDayOfYear;    // 78
    std::uint32_t unk7C;          // 7C
    std::int64_t localTime;       // 80, in milliseconds
    std::int32_t localTimeOfDay;  // 88, in milliseconds
    std::int32_t localYear;       // 8C
    std::int32_t localDayOfYear;  // 90
    std::int32_t localOffset;     // 94, in milliseconds
};
static_assert(offsetof(GASDate, gmtTime) == 0x68, "GASDate::gmtTime offset");
static_assert(offsetof(GASDate, gmtTimeOfDay) == 0x70, "GASDate::gmtTimeOfDay offset");
static_assert(offsetof(GASDate, localTime) == 0x80, "GASDate::localTime offset");
static_assert(offsetof(GASDate, localTimeOfDay) == 0x88, "GASDate::localTimeOfDay offset");

// The prototype of the script Date class.
class GASDateProto
{
public:
    static void DateSetMinutes(const Calldbaa00& a_call);     // compared: 0xdbaa00
    static void DateSetSeconds(const Calldbaa00& a_call);     // at 0xdbac50, declared only
    static void DateSetUTCMinutes(const Calldbaa00& a_call);  // at 0xdbba30, declared only
    static void DateSetUTCSeconds(const Calldbaa00& a_call);  // at 0xdbbce0, declared only

    static constexpr std::uint32_t kDateObjectType = 0x23;
    static constexpr std::int32_t kMsPerSecond = 1000;
    static constexpr std::int32_t kMsPerMinute = 60 * kMsPerSecond;
    static constexpr std::int32_t kMsPerHour = 60 * kMsPerMinute;
};
