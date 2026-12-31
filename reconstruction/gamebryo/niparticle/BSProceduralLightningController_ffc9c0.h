// Source exposure: mixed (pinned-image observations; community declarations).
// Code origin: original; target observations and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSProceduralLightningController, SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveLinkID, NiInterpController, NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// unk00, unk48, interpolators, link, unk150, unk158, unk160: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include "../nimain/NiStream_f06bd0.h"

class NiObject;

class NiInterpController
{
public:
    void SaveBinary(NiStream& a_stream);

    std::uint8_t unk00[0x48];
};

// The two stored records at 0x150 and 0x158; their writers are the functions at 0x1004760 and 0x1004910.
class LightningRecordA
{
public:
    void Save(NiStream& a_stream);

    std::uint8_t unk00[0x8];
};

class LightningRecordB
{
public:
    void Save(NiStream& a_stream);

    std::uint8_t unk00[0x8];
};

class BSProceduralLightningController : public NiInterpController
{
public:
    void SaveBinary(NiStream& a_stream);  // compared: 0xffc9c0

    std::uint8_t     unk48[0xB8];       // 48
    NiObject*        link;              // 100
    NiObject*        interpolators[9];  // 108
    LightningRecordA unk150;            // 150
    LightningRecordB unk158;            // 158
    std::uint8_t     unk160[0x30];      // 160
};
static_assert(offsetof(BSProceduralLightningController, link) == 0x100, "link offset");
static_assert(offsetof(BSProceduralLightningController, interpolators) == 0x108, "interpolators offset");
static_assert(offsetof(BSProceduralLightningController, unk150) == 0x150, "unk150 offset");
static_assert(offsetof(BSProceduralLightningController, unk158) == 0x158, "unk158 offset");
