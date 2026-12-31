// Source exposure: mixed (the pinned image listing; through the included headers BSAudioManager_ccb540.h and NiQuatTransform.h, CrashLogger PDB names and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xccb7e0 BSAudioManager::Functionccb7e0
// 0xccb8b0 BSAudioManager::Functionccb8b0
// 0xccb900 BSAudioManager::Functionccb900
// 0xccb950 BSAudioManager::Functionccb950
// 0xccc670 BSAudioManager::Functionccc670
// 0xccc830 BSAudioManager::Functionccc830
// 0xccca50 BSAudioManager::Functionccca50
// CI hash: 0xccb7e0 ?Functionccb7e0@BSAudioManager@@QEAAXI@Z
// CI hash: 0xccb8b0 ?Functionccb8b0@BSAudioManager@@QEAAXI@Z
// CI hash: 0xccb900 ?Functionccb900@BSAudioManager@@QEAAXI@Z
// CI hash: 0xccb950 ?Functionccb950@BSAudioManager@@QEAAXI@Z
// CI hash: 0xccc670 ?Functionccc670@BSAudioManager@@QEAAXI@Z
// CI hash: 0xccc830 ?Functionccc830@BSAudioManager@@QEAAXI@Z
// CI hash: 0xccca50 ?Functionccca50@BSAudioManager@@QEAAXI@Z
// BSAudioManager, ComposeMessage, SOUND_MSG, Play, Unk5, Unk6, Unk7, Unk26, Unk30, Unk48: from bsaudio/BSAudioManager_ccb540.h, labelled there
// g_zeroPoint331c458: from gamebryo/nimain/NiQuatTransform.h, labelled there
// a_soundID: GUESS(low)
// Adapted bodies: none
#include "BSAudioManager_ccb7e0.h"

#include "BSAudioManager_ccb540.h"
#include "gamebryo/nimain/NiQuatTransform.h"

// Sends message 4 for a sound.
void BSAudioManager::Functionccb7e0(std::uint32_t a_soundID)
{
    ComposeMessage(SOUND_MSG::Play, a_soundID, 0, nullptr, nullptr, g_zeroPoint331c458);
}

// Sends message 5 for a sound.
void BSAudioManager::Functionccb8b0(std::uint32_t a_soundID)
{
    ComposeMessage(SOUND_MSG::Unk5, a_soundID, 0, nullptr, nullptr, g_zeroPoint331c458);
}

// Sends message 6 for a sound.
void BSAudioManager::Functionccb900(std::uint32_t a_soundID)
{
    ComposeMessage(SOUND_MSG::Unk6, a_soundID, 0, nullptr, nullptr, g_zeroPoint331c458);
}

// Sends message 7 for a sound.
void BSAudioManager::Functionccb950(std::uint32_t a_soundID)
{
    ComposeMessage(SOUND_MSG::Unk7, a_soundID, 0, nullptr, nullptr, g_zeroPoint331c458);
}

// Sends message 26 for a sound.
void BSAudioManager::Functionccc670(std::uint32_t a_soundID)
{
    ComposeMessage(SOUND_MSG::Unk26, a_soundID, 0, nullptr, nullptr, g_zeroPoint331c458);
}

// Sends message 30 for a sound.
void BSAudioManager::Functionccc830(std::uint32_t a_soundID)
{
    ComposeMessage(SOUND_MSG::Unk30, a_soundID, 0, nullptr, nullptr, g_zeroPoint331c458);
}

// Sends message 48 for a sound.
void BSAudioManager::Functionccca50(std::uint32_t a_soundID)
{
    ComposeMessage(SOUND_MSG::Unk48, a_soundID, 0, nullptr, nullptr, g_zeroPoint331c458);
}
