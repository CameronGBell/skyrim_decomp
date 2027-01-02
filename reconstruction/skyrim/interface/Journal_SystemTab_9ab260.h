// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; sibling names; merged units; the sources of the included headers).
// Code origin: original, written from the pinned image listing; Interpolate and the partial views follow bsmain/Main_65ca50.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Journal_SystemTab: EXE_RTTI STANDIN; only the function here is declared
// Journal_SystemTab::OptionChange: GUESS(low); named after the text the callback is registered under, as in skyrim/interface/Journal_SystemTab_9a74a0.h
// PlayerCharacter, BSAudioManager, BSAudioManager::GetSingleton, TESFullName, TESFullName::fullName, BSISoundCategory, BGSSoundCategory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSAudioManager::masterVolume: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::SetMasterVolume: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through bsmain/Main_65ca50.h
// BSAudioManager::NotifyVolumeChanged, BSAudioManager::unk000, PlayerCharacter::Function754640, GetMasterVolumeSetting, Functioncee6e0, SoundCategoryHandle, SoundCategoryHandle::SetVolumecd4ac0, SoundCategoryHandle::category, update_bounding_box_globals_1aa300, kSoundCategoryFormType, LookupFormByID, a_formID: GUESS(low); names of the merged units bsmain/Main_65ca50.h and bsmain/TES_1a7660.h
// g_player3230778, g_prefSetting20d8fa8, g_setting20bc8d8, g_setting20bc8f0: GUESS(low); as in bsmain/Main_65ca50.h
// QueueHUDSetCrosshairEnabled, QueueHUDSetDisplayInfo: GUESS(low); the names of the merged units 0x935c20 and 0x936150, whose headers declare a second GFxValue and cannot be included here
// kMasterVolume, kDefaultObject148, GetNumber, Interpolate, a_value, a_fraction, a_min, a_max, a_level, a_volume, a_category, a_enabled, a_params, option, item, range, volume, form, handle: GUESS(low)
// The option numbers, the other settings, FxDelegateArgs, GFxValue, Helper_623d90, Item9924d0 and Function154440: from unmapped/support/FreeFunction_9a8f30.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_9a8f30.h"

// The master volume's option number; the option of a sound category is the category's form ID.
constexpr std::uint32_t kMasterVolume = 27;

// guess: the default object whose number 0x9924d0 compares to tell the state of gameplay option 5
constexpr std::uint32_t kDefaultObject148 = 0x148;

// The form type of sound categories.
constexpr std::uint8_t kSoundCategoryFormType = 0x82;

// The depth of field strength and the least and the greatest value that the menu offers for it.
extern SettingT<INIPrefSettingCollection> g_prefSetting20d8fa8;  // rva: 0x20d8fa8
extern SettingT<INISettingCollection>     g_setting20bc8d8;      // rva: 0x20bc8d8
extern SettingT<INISettingCollection>     g_setting20bc8f0;      // rva: 0x20bc8f0

// The number that a script value holds.
inline double GetNumber(const GFxValue& a_value) { return a_value._value.number; }

// The value that lies at a fraction of the way from the least to the greatest.
inline float Interpolate(float a_fraction, float a_min, float a_max) { return (a_max - a_min) * a_fraction + a_min; }

// The player; only the call for a changed difficulty is declared.
class PlayerCharacter
{
public:
    void Function754640(std::int32_t a_level);  // callee at 0x754640
};

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

// The audio system; only the master volume and its notice are used here.
class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    void NotifyVolumeChanged();  // callee at 0xcd0db0

    // Sets the volume of everything and tells the sounds that play.
    void SetMasterVolume(float a_volume)
    {
        masterVolume = a_volume;
        NotifyVolumeChanged();
    }

    std::uint8_t unk000[0x170];  // 000
    float        masterVolume;   // 170
};
static_assert(offsetof(BSAudioManager, masterVolume) == 0x170, "BSAudioManager::masterVolume offset");

// The display name part of a form.
class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The volume interface of a sound category; its virtual functions are not used here.
class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();  // 00
};

// A sound category form; its own members are left out.
class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
};

// A one-pointer handle on a sound category.
class SoundCategoryHandle
{
public:
    explicit SoundCategoryHandle(BSISoundCategory* a_category);  // callee at 0xcd48e0
    void SetVolumecd4ac0(float a_volume);                        // callee at 0xcd4ac0

    BSISoundCategory* category;  // 00
};

void                                QueueHUDSetCrosshairEnabled();         // callee at 0x935c20
void                                QueueHUDSetDisplayInfo();              // callee at 0x936150
SettingT<INIPrefSettingCollection>* GetMasterVolumeSetting();              // callee at 0x5e9f60
void                                Functioncee6e0(bool a_enabled);        // callee at 0xcee6e0; guess: turns the vibration on or off
TESForm*                            LookupFormByID(std::uint32_t a_formID);  // callee at 0x1e5860
extern "C" void                     update_bounding_box_globals_1aa300();  // callee at 0x1aa300

// The system tab of the journal.
class Journal_SystemTab
{
public:
    static void OptionChange(const FxDelegateArgs& a_params);  // compared: 0x9ab260
};
