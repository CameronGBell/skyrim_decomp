// Source exposure: mixed (the pinned image listing and its run-time type information; through ScatterTable_383a40.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptFoundCallback, MovementParameters, BSSystemUtilitiesStrings: EXE_RTTI; partial views with only what the shared instance needs
// RefHolder2ef5f0, Owner386ea0, EventSource992740, Object0xd76010, StreamUtility159de50: GUESS(low) STANDIN; the classes are not known, except that the type information of StreamUtility159de50 is BSStreamSystemUtility, which BSStreamSystemUtility.h declares without the destructor
// ArchiveFoundStreamCB: EXE_RTTI; the image has it as BSResource::ArchiveFoundStreamCB
// Found, a_unk1, a_unk2, a_unk3, lock, unk10, names: GUESS(low); named as in the merged ScriptFoundCallback_9eee20.h
// g_sentinel_207e580: GUESS(low); named as in the merged FreeFunction_37ba00.h
// ScatterTable_383a40: from ScatterTable_383a40.h, labelled there
// object, unk00, unk08: GUESS(low)
// GetSingleton: GUESS(low); CrashLogger lists 0x2ef5f0 as a slot of hkbBindable, but the function only returns a shared object
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/ScatterTable_383a40.h"

// Ends every chain of the scatter tables.
extern BSTScatterTableEntry_383a40 g_sentinel_207e580;  // rva: 0x207e580

// Holds a reference to a counted object.
class RefHolder2ef5f0
{
public:
    constexpr RefHolder2ef5f0() : object(nullptr) {}
    ~RefHolder2ef5f0();

    // Returns the one object the whole program shares; it is made on first use.
    static RefHolder2ef5f0* GetSingleton();

    void* object;  // 00
};

// Holds two unknown words.
class Owner386ea0
{
public:
    constexpr Owner386ea0() : unk00(nullptr), unk08(nullptr) {}
    ~Owner386ea0();

    // Returns the one object the whole program shares; it is made on first use.
    static Owner386ea0* GetSingleton();

    void* unk00;  // 00
    void* unk08;  // 08
};

// Holds two unknown words.
class EventSource992740
{
public:
    constexpr EventSource992740() : unk00(nullptr), unk08(nullptr) {}
    ~EventSource992740();

    // Returns the one object the whole program shares; it is made on first use.
    static EventSource992740* GetSingleton();

    void* unk00;  // 00
    void* unk08;  // 08
};

// Is told about each file that a search of the archives finds.
class ArchiveFoundStreamCB
{
public:
    constexpr ArchiveFoundStreamCB() {}
    virtual ~ArchiveFoundStreamCB() {}                                 // 00
    virtual void Found(void* a_unk1, const char* a_unk2, void* a_unk3) = 0;  // 01
};

// Collects the names of the script files that a search finds.
class ScriptFoundCallback : public ArchiveFoundStreamCB
{
public:
    constexpr ScriptFoundCallback() : lock(0), unk10(0), names{ 0, 0, 0, 0, &g_sentinel_207e580, 0, nullptr } {}
    ~ScriptFoundCallback() override {}                                  // 00
    void Found(void* a_unk1, const char* a_unk2, void* a_unk3) override;  // 01, callee at 0x9eee20

    // Returns the one object the whole program shares; it is made on first use.
    static ScriptFoundCallback* GetSingleton();

    std::uint64_t       lock;   // 08
    std::uint64_t       unk10;  // 10
    ScatterTable_383a40 names;  // 18
};
static_assert(offsetof(ScriptFoundCallback, names) == 0x18, "ScriptFoundCallback::names offset");

class Object0xd76010
{
public:
    constexpr Object0xd76010() {}
    virtual ~Object0xd76010();

    // Returns the one object the whole program shares; it is made on first use.
    static Object0xd76010* GetSingleton();
};

class MovementParameters
{
public:
    constexpr MovementParameters() {}
    virtual ~MovementParameters();

    // Returns the one object the whole program shares; it is made on first use.
    static MovementParameters* GetSingleton();
};

class BSSystemUtilitiesStrings
{
public:
    constexpr BSSystemUtilitiesStrings() {}
    virtual ~BSSystemUtilitiesStrings();

    // Returns the one object the whole program shares; it is made on first use.
    static BSSystemUtilitiesStrings* GetSingleton();
};

class StreamUtility159de50
{
public:
    constexpr StreamUtility159de50() {}
    virtual ~StreamUtility159de50();

    // Returns the one object the whole program shares; it is made on first use.
    static StreamUtility159de50* GetSingleton();
};
