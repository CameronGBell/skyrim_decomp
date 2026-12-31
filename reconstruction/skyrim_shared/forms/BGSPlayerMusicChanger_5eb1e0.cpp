// Source exposure: mixed (class names and bases from the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// s_musicChanger: GUESS(low)
// Adapted bodies: none
// 0x5eb1e0 BGSPlayerMusicChanger::GetSingleton
// CI hash: 0x5eb1e0 ?GetSingleton@BGSPlayerMusicChanger@@SAPEAV1@XZ
// 0x1792620 s_musicChanger
// CI hash: 0x1792620 ??__Fs_musicChanger@?1??GetSingleton@BGSPlayerMusicChanger@@SAPEAV1@XZ@YAXXZ
#include "BGSPlayerMusicChanger_5eb1e0.h"

// Returns the only instance, which is made on first use.
BGSPlayerMusicChanger* BGSPlayerMusicChanger::GetSingleton()
{
    static BGSPlayerMusicChanger s_musicChanger;
    return &s_musicChanger;
}
