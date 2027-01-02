// Source exposure: mixed (pinned image listing and RTTI, community headers, CrashLogger PDB names, sibling symbol map and sibling sources through project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: SYMBOLS(fo4-pdb)
// BSAudioManager, Functioncca610: declared in bsaudio/BSXAudio2GameSound_cd5410.h.
// masterVolume: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e85e0 Obj5e85e0::Function5e85e0
// Adapted bodies: none
// CI hash: 0x5e85e0 ?Function5e85e0@Obj5e85e0@@QEAAXXZ
#include "Obj5e85e0.h"

// Attach the listeners, load the audio settings and construct the scripted music state on demand.
void Obj5e85e0::Function5e85e0()
{
    AutoMemContext context(0x2C);
    g_playerCellSource32119e8 = this;
    Add(&g_cellAcousticSpaceListener20b4be0);
    g_ui219e5c0->menuModeChangeSource.Add(&g_menuModeChangeListener20b4be8);
    g_ui219e5c0->menuOpenCloseSource.Add(&g_loadMenuOpenCloseListener20b4bf8);
    settings.Load();
    first = 0;
    second = 0;
    const unsigned currentMode = mode;
    SetMode(BSAudioManager::Functioncca610(), currentMode);
    const float currentVolume = volume;
    auto* audio = BSAudioManager::Functioncca610();
    audio->masterVolume = currentVolume;
    NotifyVolumeChanged(audio);
    if (!g_scriptedMusicState31dfd80) {
        alignas(TESAudio::ScriptedMusicState) static unsigned char storage[sizeof(TESAudio::ScriptedMusicState)];
        g_scriptedMusicState31dfd80 = new (storage) TESAudio::ScriptedMusicState;
    }
}
