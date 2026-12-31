// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the image's run-time type information; sibling-build symbol names and sibling source through the included shared headers).
// Code origin: original, from the pinned image listing and the image's run-time type information; the members are the ones the community declarations and the CrashLogger PDB give.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4_mbstarray.cpp:169 resembles BSTempEffect::operator new (operatornew in the origin check; found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// ShaderReferenceEffect, ReferenceEffect, BSTempEffect, ITempEffectFactory, ConcreteTempEffectFactory: STANDIN EXE_RTTI; partial views, of the virtual functions the effects declare only their destructor, and the base NiObject, which adds no member, is left out
// The merged skyrim_shared/tempeffects/BSTempEffect.h is not included: it declares an NiRefObject of its own, which clashes with the one that NiPointer.h needs.
// lifetime, cell, age, initialized, effectID, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffectController, controller, target, aimAtTarget, finished, ownController: CRASHLOGGER_PDB(59818@2026.10.24); the two handles are plain words here
// TEMP_EFFECT_TYPE, kRefShader: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the type of this factory is declared
// TextureRequest, ParticleShader, TESBoundObject, TESEffectShader, BSEffectShaderData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the counted base is declared
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiNode_ee1330.h
// BSSoundHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsaudio/BSSoundHandle_164a40.h
// ModelHandle: STANDIN GUESS(low); the element of the array at 0x78, which CrashLogger gives as a resource handle of a node
// textureRequests, particleShaders, soundHandle, particleShaderTexture, particlePaletteTexture, fillTexture, holesTexture, paletteTexture, lastRootNode, wornObject, effectData, effectShaderData, targetRoot, alphaTimer, addonAlpha, addonScale, effectShaderAge, flags, pushCount, unk0A8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// addonObjects, modelHandles: CRASHLOGGER_PDB(59818@2026.10.24)
// Create, unk04, unk0C, BSTArrayHeapAllocator::Free, T, TYPE, a_size: GUESS(low)
// MemoryManager, NiRefObject, NiPointer: from bscore/MemoryManager.h and gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"
#include "../../bsaudio/BSSoundHandle_164a40.h"
#include "../../gamebryo/nimain/NiNode_ee1330.h"

class BSEffectShaderData;
class ReferenceEffectController;
class TESBoundObject;
class TESEffectShader;
class TESObjectCELL;

class NiSourceTexture : public NiRefObject
{
};

enum class TEMP_EFFECT_TYPE
{
    kRefShader = 10
};

class BSTempEffect : public NiRefObject
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    ~BSTempEffect() override;  // 00

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class ReferenceEffect : public BSTempEffect
{
public:
    ReferenceEffect();            // callee at 0x5dafd0
    ~ReferenceEffect() override;  // callee at 0x5db120

    ReferenceEffectController* controller;     // 30
    std::uint32_t              target;         // 38
    std::uint32_t              aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}
    ~BSTArray();
};

static_assert(sizeof(BSSoundHandle) == 0x0C, "BSSoundHandle size");

struct ModelHandle;

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    struct TextureRequest;
    struct ParticleShader;

    // Starts with empty arrays, no objects and full alpha and scale; the separate copy is at 0x5de110.
    ShaderReferenceEffect() :
        wornObject(nullptr),
        effectData(nullptr),
        effectShaderData(nullptr),
        alphaTimer(0.0f),
        addonAlpha(1.0f),
        addonScale(1.0f),
        effectShaderAge(0.0f),
        flags(0),
        pushCount(0)
    {
    }
    ~ShaderReferenceEffect() override;

    BSTArray<TextureRequest>        textureRequests;         // 048
    BSTArray<NiPointer<NiAVObject>> addonObjects;            // 060
    BSTArray<ModelHandle>           modelHandles;            // 078
    BSTArray<ParticleShader>        particleShaders;         // 090
    BSTArray<void*>                 unk0A8;                  // 0A8
    BSSoundHandle                   soundHandle;             // 0C0
    NiPointer<NiSourceTexture>      particleShaderTexture;   // 0D0
    NiPointer<NiSourceTexture>      particlePaletteTexture;  // 0D8
    NiPointer<NiSourceTexture>      fillTexture;             // 0E0
    NiPointer<NiSourceTexture>      holesTexture;            // 0E8
    NiPointer<NiSourceTexture>      paletteTexture;          // 0F0
    NiPointer<NiAVObject>           lastRootNode;            // 0F8
    TESBoundObject*                 wornObject;              // 100
    TESEffectShader*                effectData;              // 108
    BSEffectShaderData*             effectShaderData;        // 110
    NiPointer<NiAVObject>           targetRoot;              // 118
    float                           alphaTimer;              // 120
    float                           addonAlpha;              // 124
    float                           addonScale;              // 128
    float                           effectShaderAge;         // 12C
    std::uint32_t                   flags;                   // 130
    std::uint32_t                   pushCount;               // 134
};
static_assert(offsetof(ShaderReferenceEffect, textureRequests) == 0x48, "ShaderReferenceEffect::textureRequests offset");
static_assert(offsetof(ShaderReferenceEffect, addonObjects) == 0x60, "ShaderReferenceEffect::addonObjects offset");
static_assert(offsetof(ShaderReferenceEffect, modelHandles) == 0x78, "ShaderReferenceEffect::modelHandles offset");
static_assert(offsetof(ShaderReferenceEffect, particleShaders) == 0x90, "ShaderReferenceEffect::particleShaders offset");
static_assert(offsetof(ShaderReferenceEffect, unk0A8) == 0xA8, "ShaderReferenceEffect::unk0A8 offset");
static_assert(offsetof(ShaderReferenceEffect, soundHandle) == 0xC0, "ShaderReferenceEffect::soundHandle offset");
static_assert(offsetof(ShaderReferenceEffect, particleShaderTexture) == 0xD0, "ShaderReferenceEffect::particleShaderTexture offset");
static_assert(offsetof(ShaderReferenceEffect, particlePaletteTexture) == 0xD8, "ShaderReferenceEffect::particlePaletteTexture offset");
static_assert(offsetof(ShaderReferenceEffect, fillTexture) == 0xE0, "ShaderReferenceEffect::fillTexture offset");
static_assert(offsetof(ShaderReferenceEffect, holesTexture) == 0xE8, "ShaderReferenceEffect::holesTexture offset");
static_assert(offsetof(ShaderReferenceEffect, paletteTexture) == 0xF0, "ShaderReferenceEffect::paletteTexture offset");
static_assert(offsetof(ShaderReferenceEffect, lastRootNode) == 0xF8, "ShaderReferenceEffect::lastRootNode offset");
static_assert(offsetof(ShaderReferenceEffect, wornObject) == 0x100, "ShaderReferenceEffect::wornObject offset");
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "ShaderReferenceEffect::effectData offset");
static_assert(offsetof(ShaderReferenceEffect, effectShaderData) == 0x110, "ShaderReferenceEffect::effectShaderData offset");
static_assert(offsetof(ShaderReferenceEffect, targetRoot) == 0x118, "ShaderReferenceEffect::targetRoot offset");
static_assert(offsetof(ShaderReferenceEffect, alphaTimer) == 0x120, "ShaderReferenceEffect::alphaTimer offset");
static_assert(offsetof(ShaderReferenceEffect, addonAlpha) == 0x124, "ShaderReferenceEffect::addonAlpha offset");
static_assert(offsetof(ShaderReferenceEffect, addonScale) == 0x128, "ShaderReferenceEffect::addonScale offset");
static_assert(offsetof(ShaderReferenceEffect, effectShaderAge) == 0x12C, "ShaderReferenceEffect::effectShaderAge offset");
static_assert(offsetof(ShaderReferenceEffect, flags) == 0x130, "ShaderReferenceEffect::flags offset");
static_assert(offsetof(ShaderReferenceEffect, pushCount) == 0x134, "ShaderReferenceEffect::pushCount offset");
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "the allocation size the factory requests");

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory() {}    // 00
    virtual BSTempEffect* Create() = 0;  // 01
};

// Makes the effect that one effect type stands for.
template <class T, TEMP_EFFECT_TYPE TYPE>
class ConcreteTempEffectFactory : public ITempEffectFactory
{
public:
    BSTempEffect* Create() override;  // compared: 0x5ddf10 for ShaderReferenceEffect
};
