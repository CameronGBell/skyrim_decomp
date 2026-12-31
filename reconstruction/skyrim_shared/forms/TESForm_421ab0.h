// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESForm, SettingBlock421ab0, BGSKeywordForm421ab0, BGSDefaultObjectManager, Function421ab0, Slot00, Slot01, Slot02, Slot03, HasKeyword, value, unk00, unkA10, unkCFE, keywordForm, g_rangeFrom20770b0, g_rangeEnd2077128, g_scale20aab80, a_val, a_form, a_keyword: GUESS(low) STANDIN
// Observed offsets: SettingBlock421ab0::value (0x08), BGSDefaultObjectManager::unkA10 (0xA10), BGSDefaultObjectManager::unkCFE (0xCFE), TESForm::keywordForm (0x1D8)
#pragma once

#include <cstddef>
#include <cstdint>

struct SettingBlock421ab0
{
    std::uint8_t unk00[0x08];  // 00
    float        value;        // 08
};
static_assert(offsetof(SettingBlock421ab0, value) == 0x08, "SettingBlock421ab0::value offset");

extern SettingBlock421ab0* g_rangeFrom20770b0;  // data at 0x20770b0
extern SettingBlock421ab0* g_rangeEnd2077128;   // data at 0x2077128
extern float               g_scale20aab80;      // data at 0x20aab80

class BGSKeywordForm421ab0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool HasKeyword(const void* a_keyword) const;  // 04
};

class BGSDefaultObjectManager
{
public:
    BGSDefaultObjectManager();   // callee at 0x31b830
    ~BGSDefaultObjectManager();  // callee at 0x173c080

    std::uint8_t unk00[0xA10];   // 00
    void*        unkA10;         // A10
    std::uint8_t unkA18[0x2E6];  // A18
    bool         unkCFE;         // CFE
};
static_assert(offsetof(BGSDefaultObjectManager, unkA10) == 0xA10, "BGSDefaultObjectManager::unkA10 offset");
static_assert(offsetof(BGSDefaultObjectManager, unkCFE) == 0xCFE, "BGSDefaultObjectManager::unkCFE offset");

class TESForm
{
public:
    static float Function421ab0(float a_val, const TESForm* a_form);  // compared: 0x421ab0

    std::uint8_t         unk00[0x1D8];  // 00
    BGSKeywordForm421ab0 keywordForm;   // 1D8
};
static_assert(offsetof(TESForm, keywordForm) == 0x1D8, "TESForm::keywordForm offset");
