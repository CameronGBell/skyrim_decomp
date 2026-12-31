// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; the class layout and virtual slots follow the CrashLogger PDB type and its vtable.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGameSound, BSGameSound::Unk_00, BSGameSound::Unk_02, BSGameSound::Unk_03, BSGameSound::Unk_05, BSGameSound::Unk_0B, BSGameSound::Unk_0C, BSGameSound::Unk_0E, BSGameSound::Unk_13, BSGameSound::Unk_15, BSGameSound::Unk_17: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// soundType, unk54, unk58, flags, durationMilliseconds, staticAttenuation, unk66, systemAttenuation, unk6A, unk6C, volume, unk74, unk78, unk7C, listenerDistance, unk84, unk88, unk98, unkA0, priority, unkAC, category, outputModel: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGameSound::~BSGameSound, Unk_04, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0D, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_14, Unk_16, Unk_18: GUESS(low)
// unk08, callback90, unkC0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSXAudio2GameSound_cd5410.h"

class BSGameSound
{
public:
    virtual void Unk_00();  // 00
    virtual ~BSGameSound();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04() = 0;  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06() = 0;  // 06
    virtual void Unk_07() = 0;  // 07
    virtual void Unk_08() = 0;  // 08
    virtual void Unk_09() = 0;  // 09
    virtual void Unk_0A() = 0;  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D() = 0;  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F() = 0;  // 0F
    virtual void Unk_10() = 0;  // 10
    virtual void Unk_11() = 0;  // 11
    virtual void Unk_12() = 0;  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14() = 0;  // 14
    virtual void Unk_15() = 0;  // 15
    virtual void Unk_16() = 0;  // 16
    virtual void Unk_17() = 0;  // 17
    virtual void Unk_18() = 0;  // 18

    bool Functioncd5af0();

    std::uint8_t unk08[0x48];               // 08
    std::uint32_t soundType;                // 50
    std::uint32_t unk54;                    // 54
    std::uint32_t unk58;                    // 58
    std::uint32_t flags;                    // 5C
    std::uint32_t durationMilliseconds;     // 60
    std::uint16_t staticAttenuation;        // 64
    std::uint16_t unk66;                    // 66
    std::uint16_t systemAttenuation;        // 68
    std::uint16_t unk6A;                    // 6A
    std::uint16_t unk6C;                    // 6C
    std::uint8_t unk6E[0x2];                // 6E
    float volume;                           // 70
    float unk74;                            // 74
    float unk78;                            // 78
    std::uint32_t unk7C;                    // 7C
    float listenerDistance;                 // 80
    std::uint32_t unk84;                    // 84
    std::uint64_t unk88;                    // 88
    void (*callback90)(void* a_arg, std::uint32_t a_duration);  // 90
    std::uint64_t unk98;                    // 98
    void* unkA0;                            // A0
    std::uint32_t priority;                 // A8
    std::uint32_t unkAC;                    // AC
    BSISoundCategory* category;             // B0
    BSISoundOutputModel* outputModel;       // B8
    std::uint8_t unkC0[0x8];                // C0
};
static_assert(offsetof(BSGameSound, soundType) == 0x50, "soundType offset");
static_assert(offsetof(BSGameSound, flags) == 0x5C, "flags offset");
static_assert(offsetof(BSGameSound, durationMilliseconds) == 0x60, "durationMilliseconds offset");
static_assert(offsetof(BSGameSound, unk74) == 0x74, "unk74 offset");
static_assert(offsetof(BSGameSound, listenerDistance) == 0x80, "listenerDistance offset");
static_assert(offsetof(BSGameSound, callback90) == 0x90, "callback offset");
static_assert(offsetof(BSGameSound, unkA0) == 0xA0, "unkA0 offset");
static_assert(offsetof(BSGameSound, outputModel) == 0xB8, "outputModel offset");
static_assert(sizeof(BSGameSound) == 0xC8, "BSGameSound size");
