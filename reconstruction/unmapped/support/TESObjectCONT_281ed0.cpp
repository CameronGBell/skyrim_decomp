// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x281ed0 TESObjectCONT::GetActivateText_14022B990
// Adapted bodies: none.
#include "TESObjectCONT_281ed0.h"

#include <cstring>

// Return the separator used before the container status.
static inline const char* TESObjectCONTSeparator()
{
    return g_TESObjectCONTStrings->separator;
}

// Build the container prompt with an optional owner name and an empty or lock status.
bool TESObjectCONT::GetActivateText_14022B990(TESObjectCONTRef* ref, TESObjectCONTText& output)
{
// NOTE: The second lookup assumes the link remains available once found.
    auto lock = TESObjectCONTGetLink(ref) ?
        TESObjectCONTGetLink(ref)->lock : TESObjectCONTGetLock(ref);
    const bool locked = lock && (lock->flags & 1);
    const int level = lock ? TESObjectCONTLevel(lock, ref) : 6;
    const bool empty = TESObjectCONTCount(ref, nullptr, false) == 0;
    const bool blocked = TESObjectCONTBlocked(ref);
    const bool commanding = TESObjectCONTCommand(g_TESObjectCONTPlayer) && !locked && !blocked;
    auto owner = TESObjectCONTGetOwner(ref);

    char name[260] = {};
    if (ShowOwner() && owner) {
        strcpy_s(name, sizeof(name), TESObjectCONTName(owner));
        strcat_s(name, sizeof(name), g_TESObjectCONTSpace);
    }
    strcat_s(name, sizeof(name), TESObjectCONTDisplayName(ref));

    if (commanding) {
        TESObjectCONTFormat(output, g_TESObjectCONTPrompt, g_TESObjectCONTCommand, name);
    } else if (blocked) {
        TESObjectCONTFormat(output, g_TESObjectCONTPrompt, g_TESObjectCONTBlocked, name);
    } else if (locked) {
        TESObjectCONTFormat(output, g_TESObjectCONTPrompt, g_TESObjectCONTUnlock, name);
    } else {
        TESObjectCONTFormat(output, g_TESObjectCONTPrompt, g_TESObjectCONTOpen, name);
    }

    if (empty) {
        TESObjectCONTFormat(output, g_TESObjectCONTSuffix, output.c_str(),
            TESObjectCONTSeparator(), g_TESObjectCONTEmpty);
    } else if (locked) {
        const char* levelText = g_TESObjectCONTLevels[level]->text;
        TESObjectCONTFormat(output, g_TESObjectCONTSuffix, output.c_str(),
            TESObjectCONTSeparator(), levelText);
    }
    return true;
}
