// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing with the shared BSSoundHandle constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraData, BGSAddonNodeSoundHandleExtra: EXE_RTTI
// g_value31a5420, unk08, unk18: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: The former BSSoundHandle constructor followed CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp (MIT). The constructor now comes from bsaudio/BSSoundHandle_164a40.h.
// BSSoundHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsaudio/BSSoundHandle_164a40.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bsaudio/BSSoundHandle_164a40.h"

extern void* g_value31a5420;

// The base; only what this constructor needs is declared.
class NiExtraData
{
public:
    NiExtraData(void* a_arg1);  // callee at 0xef9aa0
    virtual ~NiExtraData();

    std::uint8_t unk08[0x10];  // 08
};

class BGSAddonNodeSoundHandleExtra : public NiExtraData
{
public:
    BGSAddonNodeSoundHandleExtra();
    ~BGSAddonNodeSoundHandleExtra() override;

    BSSoundHandle unk18;  // 18
};
