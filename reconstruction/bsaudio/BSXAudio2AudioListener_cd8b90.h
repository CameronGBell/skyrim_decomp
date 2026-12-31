// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing with the shared NiPoint3 constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudioListener, BSXAudio2AudioListener: EXE_RTTI
// g_point331c458, unk08, unk14, unk20, unk2C, unk38, unk3C, unk40, unk70: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../gamebryo/nimain/NiPoint3_2dfa60.h"

// The zero point.
extern const NiPoint3 g_point331c458;

class BSAudioListener
{
public:
    BSAudioListener() :
        unk08(g_point331c458),
        unk14(g_point331c458),
        unk20(g_point331c458),
        unk2C(g_point331c458),
        unk38(0),
        unk3C(0)
    {}
    virtual ~BSAudioListener();

    NiPoint3      unk08;  // 08
    NiPoint3      unk14;  // 14
    NiPoint3      unk20;  // 20
    NiPoint3      unk2C;  // 2C
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
};

class BSXAudio2AudioListener : public BSAudioListener
{
public:
    BSXAudio2AudioListener();
    ~BSXAudio2AudioListener() override;

    std::uint8_t unk40[0x30];  // 40
    void*        unk70;  // 70
};
