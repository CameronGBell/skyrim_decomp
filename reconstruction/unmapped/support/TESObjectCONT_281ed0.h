// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectCONT, TESObjectCONT::GetActivateText_14022B990: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCONTRef, TESObjectCONTLock, TESObjectCONTLink, TESObjectCONTOwner, TESObjectCONTText, TESObjectCONTStrings, TESObjectCONTSetting, TESObjectCONTGetLink, TESObjectCONTGetLock, TESObjectCONTLevel, TESObjectCONTCount, TESObjectCONTBlocked, TESObjectCONTCommand, TESObjectCONTGetOwner, TESObjectCONTName, TESObjectCONTDisplayName, TESObjectCONTFormat, TESObjectCONTSeparator, g_TESObjectCONTPlayer, g_TESObjectCONTCommand, g_TESObjectCONTBlocked, g_TESObjectCONTUnlock, g_TESObjectCONTOpen, g_TESObjectCONTEmpty, g_TESObjectCONTLevels, g_TESObjectCONTStrings, g_TESObjectCONTSpace, g_TESObjectCONTPrompt, g_TESObjectCONTSuffix, g_TESObjectCONTBlank, beforeFlags, beforeLock, beforeText, beforeSeparator, flags, ShowOwner, c_str, lock, data, separator, text: GUESS(low)
#pragma once

struct TESObjectCONTRef;
struct TESObjectCONTOwner;

struct TESObjectCONTLock
{
    unsigned char beforeFlags[0x10];
    unsigned char flags;
};

struct TESObjectCONTLink
{
    unsigned char beforeLock[0x10];
    TESObjectCONTLock* lock;
};

extern const char g_TESObjectCONTBlank[];

struct TESObjectCONTText
{
    char* data;

// Supply an empty string when the prompt has no storage.
    const char* c_str() const
    {
        return data ? data : g_TESObjectCONTBlank;
    }
};

struct TESObjectCONTSetting
{
    unsigned char beforeText[8];
    const char* text;
};

struct TESObjectCONTStrings
{
    unsigned char beforeSeparator[0x278];
    const char* separator;
};

extern TESObjectCONTLink* TESObjectCONTGetLink(TESObjectCONTRef*);
extern TESObjectCONTLock* TESObjectCONTGetLock(TESObjectCONTRef*);
extern int TESObjectCONTLevel(TESObjectCONTLock*, TESObjectCONTRef*);
extern unsigned TESObjectCONTCount(TESObjectCONTRef*, void*, bool);
extern bool TESObjectCONTBlocked(TESObjectCONTRef*);
extern void* TESObjectCONTCommand(void*);
extern TESObjectCONTOwner* TESObjectCONTGetOwner(TESObjectCONTRef*);
extern const char* TESObjectCONTName(TESObjectCONTOwner*);
extern const char* TESObjectCONTDisplayName(TESObjectCONTRef*);
extern void TESObjectCONTFormat(TESObjectCONTText&, const char*, ...);

extern void* g_TESObjectCONTPlayer;
extern const char* g_TESObjectCONTCommand;
extern const char* g_TESObjectCONTBlocked;
extern const char* g_TESObjectCONTUnlock;
extern const char* g_TESObjectCONTOpen;
extern const char* g_TESObjectCONTEmpty;
extern TESObjectCONTSetting* g_TESObjectCONTLevels[];
extern TESObjectCONTStrings* g_TESObjectCONTStrings;
extern const char g_TESObjectCONTSpace[];
extern const char g_TESObjectCONTPrompt[];
extern const char g_TESObjectCONTSuffix[];

class TESObjectCONT
{
public:
    bool GetActivateText_14022B990(TESObjectCONTRef* ref, TESObjectCONTText& output);

    unsigned char beforeFlags[0xB9];
    signed char flags;

// Check whether the prompt includes the owner name.
    bool ShowOwner() const
    {
        return (static_cast<unsigned>(flags) >> 2) & 1;
    }
};
