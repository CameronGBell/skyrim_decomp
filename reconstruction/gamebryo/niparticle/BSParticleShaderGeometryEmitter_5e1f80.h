// Source exposure: mixed (community declarations, image RTTI and the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderGeometryEmitter, BSParticleShaderEmitter, NiRefObject, NiAVObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSParticleShaderEmitter::~BSParticleShaderEmitter, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleShaderEmitter::unk10, NiRefObject::m_uiRefCount, BSParticleShaderGeometryEmitter::geometry, GeometryEmitterDataEE0, GeometryEmitterDataEE0::~GeometryEmitterDataEE0: GUESS(low); members read from the listing's releases and the sized delete; ::unkED8, ::unkEE0, ::unk00
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "NiRefObject_18f470.h"

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class NiAVObject : public NiRefObject
{
};

class BSParticleShaderEmitter : public NiRefObject
{
public:
    ~BSParticleShaderEmitter() override;  // out of line

    std::uint8_t unk10[0xEC0];  // 10
};
static_assert(sizeof(BSParticleShaderEmitter) == 0xED0, "BSParticleShaderEmitter size");

class GeometryEmitterDataEE0
{
public:
    ~GeometryEmitterDataEE0();  // out of line

    std::uint8_t unk00[0x20];  // 00
};

class BSParticleShaderGeometryEmitter : public BSParticleShaderEmitter
{
public:
    BSParticleShaderGeometryEmitter();

    NiPointer<NiAVObject> geometry;  // ED0
    std::uint64_t unkED8;            // ED8
    GeometryEmitterDataEE0 unkEE0;   // EE0
};
static_assert(offsetof(BSParticleShaderGeometryEmitter, unkEE0) == 0xEE0, "unkEE0 offset");
static_assert(sizeof(BSParticleShaderGeometryEmitter) == 0xF00, "BSParticleShaderGeometryEmitter size");
