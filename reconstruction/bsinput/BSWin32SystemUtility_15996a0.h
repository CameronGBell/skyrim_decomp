// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility: STANDIN EXE_RTTI
// BSWin32SystemUtility::~BSWin32SystemUtility, BSWin32SystemUtility::Unk_01, BSWin32SystemUtility::Unk_02, BSWin32SystemUtility::Unk_03, BSWin32SystemUtility::Unk_04, BSWin32SystemUtility::Unk_05, BSWin32SystemUtility::Unk_06, BSWin32SystemUtility::Unk_07, BSWin32SystemUtility::Unk_08, BSWin32SystemUtility::Unk_09, BSWin32SystemUtility::Unk_0A, BSWin32SystemUtility::Unk_0B, BSWin32SystemUtility::Unk_0C, BSWin32SystemUtility::Unk_0D, BSWin32SystemUtility::Unk_0E, BSWin32SystemUtility::Unk_0F, BSWin32SystemUtility::Unk_10, BSWin32SystemUtility::Unk_11, BSWin32SystemUtility::Unk_12, BSWin32SystemUtility::Unk_13: GUESS(low)
// BSWin32SystemUtility::Function15996a0, a_enabled, unk008, stateCallback, unk0F8, enabled, kStateEnabled, kStateDisabled: GUESS(low)
#pragma once

#include <cstdint>

class BSWin32SystemUtility
{
public:
    virtual ~BSWin32SystemUtility();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();

    void Function15996a0(bool a_enabled);  // compared: 0x15996a0

    std::uint8_t unk008[0xE8];                    // 008
    void (*stateCallback)(std::uint32_t a_state);  // 0F0
    std::uint8_t unk0F8[0x27];                    // 0F8
    bool enabled;                                 // 11F
};
