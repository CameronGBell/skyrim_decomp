// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// BSLight, BSLight::~BSLight, BSLight::Unk_02, BSLight::Unk_03, NiLight, light, radius, center: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLight::sub_14131D7A0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiLight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PosAdjustState, posAdjust, g_renderMode, g_zeroPoint, g_posAdjustState, worldTranslate, unknown00, unknown10, unknown14, unknownAC, unknown50: GUESS(low)
#pragma once

#include <cstdint>
#include "declarations/NiRefObject.h"
#include "../gamebryo/nimain/NiPoint3_331c458.h"

class NiLight
{
public:
    std::uint8_t unknown00[0xA0];            // 00
    NiPoint3     worldTranslate;             // A0
    std::uint8_t unknownAC[0x7C];            // AC
    NiPoint3     radius;                     // 128
};

struct PosAdjustState
{
    std::uint8_t unknown00[0x2E8];           // 00
    NiPoint3     posAdjust;                  // 2E8
};

extern std::uint32_t   g_renderMode;
extern const NiPoint3  g_zeroPoint;
extern PosAdjustState* g_posAdjustState;

class BSLight : public NiRefObject
{
public:
    virtual ~BSLight();                      // 00
    virtual bool Unk_02(NiLight* a_light);   // 02
    virtual bool Unk_03();                   // 03
    void         sub_14131D7A0(const NiBound& a_bound);  // compared: 0x1577060

    float        unknown10;                  // 10
    std::uint8_t unknown14[0x34];            // 14
    NiLight*     light;                      // 48
    std::uint8_t unknown50[0xF0];            // 50
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");
