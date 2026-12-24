// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MainMenu, MainMenu::sub_1408A41D0: CRASHLOGGER_PDB(59818@2026.10.24)
// MainMenu57e180Value, ~MainMenu57e180Value, MainMenu57e180Movie, MainMenu57e180Methods, MainMenu57e180Release, MainMenu57e180SetMember, MainMenu57e180Bind, MainMenu57e180Type, unset, displayObject, managed, typeMask, interfacePtr, type, object, isManaged, setMember, methods, available, makeFunction, getVariable, invoke, unknown00, unknown18, unknown58, unknown80, unknown90, movie, handler, g_mainMenu57e180Target, g_mainMenu57e180Ready, g_mainMenu57e180Action0, g_mainMenu57e180Action1, g_mainMenu57e180Action2, g_mainMenu57e180Action3, g_mainMenu57e180Action4, g_mainMenu57e180Action5, g_mainMenu57e180Action6, g_mainMenu57e180Action9, g_mainMenu57e180Action7, g_mainMenu57e180Action8, g_mainMenu57e180Action10: GUESS(low)
#pragma once

#include <cstdint>

struct MainMenu57e180Value;
extern void MainMenu57e180Release(void*, MainMenu57e180Value*, void*);
extern bool MainMenu57e180SetMember(void*, void*, const char*, const MainMenu57e180Value&, bool);

struct MainMenu57e180Value
{
    enum MainMenu57e180Type { unset = 0, displayObject = 8, managed = 0x40, typeMask = 0x8F };

    void* interfacePtr = nullptr;
    MainMenu57e180Type type = unset;
// NOTE: A successful lookup or callback creation supplies the payload before access.
    void* object;

// Managed values own a reference to their payload.
    bool isManaged() const
    {
        return (type & managed) != 0;
    }

// Drop the movie reference when the value leaves scope.
    ~MainMenu57e180Value()
    {
        if (isManaged())
            MainMenu57e180Release(interfacePtr, this, object);
    }

// Display objects use a distinct property lookup mode.
    void setMember(const char* name, const MainMenu57e180Value& value)
    {
        MainMenu57e180SetMember(interfacePtr, object, name, value,
            (type & typeMask) == displayObject);
    }
};

struct MainMenu57e180Movie;
struct MainMenu57e180Methods
{
    void* unknown00[10];
    bool (*available)(MainMenu57e180Movie*, const char*);
    void* unknown58[4];
    void (*makeFunction)(MainMenu57e180Movie*, MainMenu57e180Value*, void*, unsigned);
    void* unknown80;
    bool (*getVariable)(MainMenu57e180Movie*, MainMenu57e180Value*, const char*);
    void* unknown90[5];
    bool (*invoke)(MainMenu57e180Movie*, const char*, MainMenu57e180Value*, const MainMenu57e180Value*, unsigned);
};

struct MainMenu57e180Movie
{
    MainMenu57e180Methods* methods;
};

class MainMenu
{
public:
    void sub_1408A41D0();

    std::uint8_t unknown00[0x10];
    MainMenu57e180Movie* movie;
    std::uint8_t unknown18[0x18];
    void* handler;
};

extern const char g_mainMenu57e180Target[];
extern const char g_mainMenu57e180Ready[];
extern const char g_mainMenu57e180Action0[];
extern const char g_mainMenu57e180Action1[];
extern const char g_mainMenu57e180Action2[];
extern const char g_mainMenu57e180Action3[];
extern const char g_mainMenu57e180Action4[];
extern const char g_mainMenu57e180Action5[];
extern const char g_mainMenu57e180Action6[];
extern const char g_mainMenu57e180Action9[];
extern const char g_mainMenu57e180Action7[];
extern const char g_mainMenu57e180Action8[];
extern const char g_mainMenu57e180Action10[];
