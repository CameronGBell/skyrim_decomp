// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_b_f4.cpp:8
// 0x65b380 Main::ChangeSignedInPlayer
// CI hash: 0x65b380 ?ChangeSignedInPlayer@Main@@QEAAXXZ
// Adapted bodies: ChangeSignedInPlayer follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0); ReadSettingsFrom follows INISettingCollection::ReadFrom of bsscript/ConsoleFunctions_371300.h.
#include "Main_65b380.h"

namespace
{
// Room for a path, with its end.
constexpr std::size_t kMaxPath = 260;  // the path length limit of the Windows headers

// Names the file of a collection, unless the caller passes the collection's own name, and reads the settings in it.
inline void ReadSettingsFrom(INISettingCollection* a_collection, const char* a_path)
{
    const ScopedCtx_147420 context(kSettingsMemoryContext);
    if (a_path != a_collection->subKey) {
        strcpy_s(a_collection->subKey, a_path);
    }
    if (a_collection->OpenHandle(false)) {
        a_collection->ReadAllSettings();
        a_collection->CloseHandle();
    }
}
}

// Points the preference settings at the file in the player's own directory, creates that directory and reads the file.
void Main::ChangeSignedInPlayer()
{
    char path[kMaxPath];
    strcpy_s(path, kMaxPath, g_userDirectory332e070);
    strcat_s(path, kMaxPath, g_prefsFolder2077cc0);
    MakeDirectory662760(path, nullptr);
    strcat_s(path, kMaxPath, g_prefsFileName20b57b8);

    ReadSettingsFrom(CreateINIPrefSettingCollection(), path);
}
