// Source exposure: mixed (community declarations and the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only; the renderer release follows BSDynamicTriShape_efd640.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// NiParticles, NiParticles::~NiParticles, ::particleData, ::unk160, NiParticlesData, NiGeometry, NiGeometry::~NiGeometry, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GeometryRenderer331d7c0, GeometryRenderer331d7c0::Slot00 to Slot11, ::ReleaseParticleData, g_geometryRenderer331d7c0, NiParticles::rendererData, ::unk140, NiGeometry::unk10, NiRefObject::m_uiRefCount, NiRefObject::unknown0C: GUESS(low); the renderer global and slot 0x12 are read from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "NiRefObject_18f470.h"
#include "../nimain/NiPointer_194880.h"

// The renderer-side owner of geometry buffers; only the slot that releases particle data is named.
class GeometryRenderer331d7c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void ReleaseParticleData(void* a_block);  // 12
};

extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

class NiParticlesData : public NiRefObject
{
};

class NiGeometry : public NiRefObject
{
public:
    ~NiGeometry() override;  // out of line

    std::uint8_t unk10[0x128];  // 10
};
static_assert(sizeof(NiGeometry) == 0x138, "NiGeometry size");

class NiParticles : public NiGeometry
{
public:
    ~NiParticles() override;

    void* rendererData;                     // 138
    std::uint8_t unk140[0x18];              // 140
    NiPointer<NiParticlesData> particleData;  // 158
    std::uint64_t unk160;                   // 160
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");
