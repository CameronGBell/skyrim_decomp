// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling sources; merged units; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: IsInMenu and GetDefaultMenuVolume, from the sibling lines below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_e_o2.cpp:597 (IsInMenu; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_e_o2.cpp:599 (GetDefaultMenuVolume; CC0-1.0)
// Main, PlayerCharacter, SubtitleManager, BSAudioManager, BSAudioManager::GetSingleton, TESDataHandler, objectList, formArrays, TESFullName, fullName, BSISoundCategory, BGSSoundCategory, flags, parentCategory, attenuation, staticMult, defaultMenuValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views without their bases, most as in bsmain/Main_65cdf0.h
// IsInMenu, GetDefaultMenuVolume, SetMasterVolume: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// INISettingCollection: EXE_RTTI
// fGamepadHeadingSensitivity_20b8410, fMouseHeadingSensitivity_20b8470, iDifficulty_20b7270, fAutosaveEveryXMins_20b5450, fGamepadHeadingSensitivityMin_20bc938, fGamepadHeadingSensitivityMax_20bc950, fMouseHeadingSensitivityMin_20bc908, fMouseHeadingSensitivityMax_20bc920: GUESS(low); as in unmapped/support/FreeFunction_9a8f30.h
// fGamma_20d0340, fHUDOpacity_20bc818, fLODFadeOutMultActors_2077bf8, fLODFadeOutMultItems_2077c10, fLODFadeOutMultObjects_2077c28, fGrassStartFadeDistance_20793e0, bCrosshairEnabled_20bc8c0, g_dynamicDOFBlurMultiplier_34364e4, fGammaMin_20bc7e8, fGammaMax_20bc800, fActorLODMin_20bc890, fActorLODMax_20bc8a8, fItemLODMin_20bc860, fItemLODMax_20bc878, fObjectLODMin_20bc830, fObjectLODMax_20bc848, fGrassMinStartFadeDistance_20793b0, fGrassMaxStartFadeDistance_20793c8: GUESS(low); as in unmapped/support/FreeFunction_9aa0f0.h
// masterVolume: CRASHLOGGER_PDB(59818@2026.10.24)
// NotifyVolumeChanged, Function754640, GetMasterVolumeSetting, Functioncee6e0, kSoundCategoryFormType, g_prefSetting20d8fa8: GUESS(low); as in bsmain/Main_65cdf0.h
// SoundCategoryHandle, category: GUESS(low); as in unmapped/support/Obja1e4a0.h
// update_bounding_box_globals_1aa300: GUESS(low); as in bsmain/TES_1aa300.h
// g_setting20bc8d8, g_setting20bc8f0, the g_defaultValue names, g_player3230778, g_subtitleManager21a05b0, g_dataHandler219ded8, kNoSaveOnPause, Interpolate, SetShowGeneralSubtitles9844d0, SetShowDialogueSubtitles9844e0, SetVolumecd4ac0, kShouldAppearOnMenuBit, Main::Function65ca50, the unk members and the parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_301750.h"
#include "bsmain/SettingT_a9ce0.h"
#include "bsmain/SettingT_a9fb0.h"
#include "bsmain/SettingT_c32f0.h"
#include "bsmain/SettingT_c3390.h"
#include "bsmain/SettingT_c3430.h"
#include "bsmain/SettingT_c34d0.h"
#include "bsmain/SettingT_c3570.h"
#include "declarations/TESForm.h"
#include "unmapped/support/FreeFunction_935c20.h"
#include "unmapped/support/FreeFunction_936150.h"

class INISettingCollection;

// The settings behind the options that no included header declares. The headers that have them, unmapped/support/FreeFunction_9a8f30.h
// and FreeFunction_9aa0f0.h, bring a SubtitleManager without the two calls used here.
extern SettingT<INIPrefSettingCollection> fGamepadHeadingSensitivity_20b8410;  // rva: 0x20b8410
extern SettingT<INIPrefSettingCollection> fMouseHeadingSensitivity_20b8470;  // rva: 0x20b8470
extern SettingT<INIPrefSettingCollection> iDifficulty_20b7270;  // rva: 0x20b7270
extern SettingT<INIPrefSettingCollection> fAutosaveEveryXMins_20b5450;  // rva: 0x20b5450
extern SettingT<INIPrefSettingCollection> fGamma_20d0340;  // rva: 0x20d0340
extern SettingT<INIPrefSettingCollection> fHUDOpacity_20bc818;  // rva: 0x20bc818
extern SettingT<INIPrefSettingCollection> fLODFadeOutMultActors_2077bf8;  // rva: 0x2077bf8
extern SettingT<INIPrefSettingCollection> fLODFadeOutMultItems_2077c10;  // rva: 0x2077c10
extern SettingT<INIPrefSettingCollection> fLODFadeOutMultObjects_2077c28;  // rva: 0x2077c28
extern SettingT<INIPrefSettingCollection> fGrassStartFadeDistance_20793e0;  // rva: 0x20793e0
extern SettingT<INIPrefSettingCollection> bCrosshairEnabled_20bc8c0;  // rva: 0x20bc8c0
extern SettingT<INIPrefSettingCollection> g_prefSetting20d8fa8;  // rva: 0x20d8fa8
extern float                              g_dynamicDOFBlurMultiplier_34364e4;  // rva: 0x34364e4

// The least and the greatest value that the menu offers.
extern SettingT<INISettingCollection>     fGamepadHeadingSensitivityMin_20bc938;  // rva: 0x20bc938
extern SettingT<INISettingCollection>     fGamepadHeadingSensitivityMax_20bc950;  // rva: 0x20bc950
extern SettingT<INISettingCollection>     fMouseHeadingSensitivityMin_20bc908;  // rva: 0x20bc908
extern SettingT<INISettingCollection>     fMouseHeadingSensitivityMax_20bc920;  // rva: 0x20bc920
extern SettingT<INISettingCollection>     fGammaMin_20bc7e8;  // rva: 0x20bc7e8
extern SettingT<INISettingCollection>     fGammaMax_20bc800;  // rva: 0x20bc800
extern SettingT<INISettingCollection>     fActorLODMin_20bc890;  // rva: 0x20bc890
extern SettingT<INISettingCollection>     fActorLODMax_20bc8a8;  // rva: 0x20bc8a8
extern SettingT<INISettingCollection>     fItemLODMin_20bc860;  // rva: 0x20bc860
extern SettingT<INISettingCollection>     fItemLODMax_20bc878;  // rva: 0x20bc878
extern SettingT<INISettingCollection>     fObjectLODMin_20bc830;  // rva: 0x20bc830
extern SettingT<INISettingCollection>     fObjectLODMax_20bc848;  // rva: 0x20bc848
extern SettingT<INIPrefSettingCollection> fGrassMinStartFadeDistance_20793b0;  // rva: 0x20793b0
extern SettingT<INIPrefSettingCollection> fGrassMaxStartFadeDistance_20793c8;  // rva: 0x20793c8
extern SettingT<INISettingCollection>     g_setting20bc8d8;  // rva: 0x20bc8d8
extern SettingT<INISettingCollection>     g_setting20bc8f0;  // rva: 0x20bc8f0

// The default values of the options.
extern const float g_defaultValue_18a6e18;  // rva: 0x18a6e18
extern const float g_defaultValue_18a6e1c;  // rva: 0x18a6e1c
extern const float g_defaultValue_18a6e30;  // rva: 0x18a6e30
extern const float g_defaultValue_18a6e48;  // rva: 0x18a6e48
extern const float g_defaultValue_18a6e50;  // rva: 0x18a6e50
extern const float g_defaultValue_18a6e54;  // rva: 0x18a6e54
extern const float g_defaultValue_18a6e58;  // rva: 0x18a6e58
extern const float g_defaultValue_18a6e5c;  // rva: 0x18a6e5c
extern const float g_defaultValue_18a6e60;  // rva: 0x18a6e60
extern const float g_defaultValue_18a6e64;  // rva: 0x18a6e64
extern const float g_defaultValue_18a6e68;  // rva: 0x18a6e68
extern const float g_defaultValue_18a6e6c;  // rva: 0x18a6e6c
extern const float g_defaultValue_18a6e70;  // rva: 0x18a6e70
extern const float g_defaultValue_18a6e74;  // rva: 0x18a6e74
extern const float g_defaultValue_18a6e78;  // rva: 0x18a6e78

// The save interval above which the menu shows no saving on a pause.
constexpr float kNoSaveOnPause = 6.0f;

// The value that lies at a fraction of the way from the least to the greatest.
inline float Interpolate(float a_fraction, float a_min, float a_max) { return (a_max - a_min) * a_fraction + a_min; }

// The player. Partial view: its bases are left out and only the call is declared.
class PlayerCharacter
{
public:
    void Function754640(std::int32_t a_level);  // callee at 0x754640
};

// The texts of what is said; only the switches are used here.
class SubtitleManager
{
public:
    void SetShowGeneralSubtitles9844d0(bool a_show);   // callee at 0x9844d0
    void SetShowDialogueSubtitles9844e0(bool a_show);  // callee at 0x9844e0
};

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
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The volume interface of a sound category; its virtual functions are not used here.
class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();  // 00
};

// A sound category form. Partial view: the members after the last one here are left out.
class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
public:
    static constexpr std::uint32_t kShouldAppearOnMenuBit = 1;

    // Whether the settings menu has a slider for the category.
    bool IsInMenu() const { return (flags >> kShouldAppearOnMenuBit) & 1; }

    // The volume the category starts with, from 0 to 1.
    float GetDefaultMenuVolume() const { return static_cast<float>(defaultMenuValue) * (1.0f / 65535.0f); }

    std::uint32_t     flags;             // 38
    std::uint32_t     unk3C;             // 3C
    BGSSoundCategory* parentCategory;    // 40
    std::uint16_t     unk48;             // 48
    std::uint16_t     attenuation;       // 4A
    std::uint16_t     staticMult;        // 4C
    std::uint16_t     defaultMenuValue;  // 4E
};
static_assert(offsetof(BGSSoundCategory, defaultMenuValue) == 0x4E, "BGSSoundCategory::defaultMenuValue offset");

// A one-pointer handle on a sound category; constructed on the stack around a single call.
class SoundCategoryHandle
{
public:
    explicit SoundCategoryHandle(BSISoundCategory* a_category);  // callee at 0xcd48e0
    void SetVolumecd4ac0(float a_volume);                        // callee at 0xcd4ac0

    BSISoundCategory* category;  // 00
};

// The form type index of sound categories in the data handler's form lists.
constexpr std::uint32_t kSoundCategoryFormType = 0x82;

// The loaded forms. Partial view: the members after the form lists are left out.
class TESDataHandler
{
public:
    std::uint64_t      unk000;            // 000
    void*              objectList;        // 008
    BSTArray<TESForm*> formArrays[0x8A];  // 010
};
static_assert(offsetof(TESDataHandler, formArrays) == 0x10, "TESDataHandler::formArrays offset");

SettingT<INIPrefSettingCollection>* GetMasterVolumeSetting();           // callee at 0x5e9f60
void                                Functioncee6e0(bool a_enabled);     // callee at 0xcee6e0
extern "C" void                     update_bounding_box_globals_1aa300();  // callee at 0x1aa300

extern PlayerCharacter* g_player3230778;           // rva: 0x3230778
extern SubtitleManager* g_subtitleManager21a05b0;  // rva: 0x21a05b0
extern TESDataHandler*  g_dataHandler219ded8;      // rva: 0x219ded8

// Partial view: its bases are left out.
class Main
{
public:
    void Function65ca50();  // compared: 0x65ca50
};
