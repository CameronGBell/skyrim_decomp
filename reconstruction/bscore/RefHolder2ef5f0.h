// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScriptFoundCallback, MovementParameters, BSSystemUtilitiesStrings: EXE_RTTI; partial views with only what the shared instance needs
// RefHolder2ef5f0, Owner386ea0, EventSource992740, Object0xd76010, StreamUtility159de50: GUESS(low) STANDIN; the classes are not known, except that the type information of StreamUtility159de50 is BSStreamSystemUtility, which BSStreamSystemUtility.h declares without the destructor
// object, unk00, unk08: GUESS(low)
// GetSingleton: GUESS(low); CrashLogger lists 0x2ef5f0 as a slot of hkbBindable, but the function only returns a shared object
#pragma once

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

class ScriptFoundCallback
{
public:
    constexpr ScriptFoundCallback() {}
    virtual ~ScriptFoundCallback();

    // Returns the one object the whole program shares; it is made on first use.
    static ScriptFoundCallback* GetSingleton();
};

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
