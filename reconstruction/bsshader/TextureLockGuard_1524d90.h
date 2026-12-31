// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialBase, BSTextureSet, diffuseTexture, textureSet, OnLoadTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShaderMaterialBase, BSTextureSet: EXE_RTTI
// Sleep: GUESS(high); the names and types of the Windows SDK
// modelSpaceNormals (a third argument the material declaration of the community headers lacks), SlotNN placeholders, LoadTexture, TextureLockGuard, textureLock, g_defaultTexture3336448, loadContext, sourceSet, unk08, unk50, unk80, unk9C, a_slot, a_out, a_word, milliseconds, held: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "NiSourceTexture_1524ab0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

// The texture set object: only slot 0x26 is called here; the placeholders keep its index.
class BSTextureSet : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    // Fills the output pointer with the texture the set holds for a slot index.
    virtual void LoadTexture(std::uint32_t a_slot, NiPointer<NiSourceTexture>& a_out);  // 26
};

// The shared texture every material starts with until its own diffuse texture is loaded.
extern NiSourceTexture* g_defaultTexture3336448;

// Holds a lock word for its lifetime; waiters yield their time slice. The word may be absent.
class TextureLockGuard
{
public:
    explicit TextureLockGuard(long* a_word) : held(a_word)
    {
        // atomic test and set of the lock word
        while (_InterlockedCompareExchange(held, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // order taking the lock before the protected reads
    }

    ~TextureLockGuard()
    {
        // an absent lock word needs no release
        if (held) {
            *held = 0;
            _mm_mfence();  // publish the release after clearing the lock word
        }
    }

    TextureLockGuard(const TextureLockGuard&) = delete;
    TextureLockGuard& operator=(const TextureLockGuard&) = delete;

private:
    long* held;
};

class BSLightingShaderMaterialBase
{
public:
    virtual ~BSLightingShaderMaterialBase();  // 00
    virtual void Slot01();                    // 01
    virtual void Slot02();                    // 02
    virtual void Slot03();                    // 03
    virtual void Slot04();                    // 04
    virtual void Slot05();                    // 05
    virtual void Slot06();                    // 06
    virtual void Slot07();                    // 07
    virtual void OnLoadTextureSet(std::uint64_t loadContext, BSTextureSet* sourceSet, bool modelSpaceNormals);  // 08

    std::uint8_t unk08[0x40];  // 08
    // 48
    NiPointer<NiSourceTexture> diffuseTexture;
    std::uint8_t unk50[0x28];  // 50
    // 78
    NiPointer<BSTextureSet> textureSet;
    std::uint8_t unk80[0x18];  // 80
    // 98
    long textureLock;
    std::uint32_t unk9C;  // 9C
};

static_assert(offsetof(BSLightingShaderMaterialBase, diffuseTexture) == 0x48, "diffuse texture offset");
static_assert(offsetof(BSLightingShaderMaterialBase, textureSet) == 0x78, "texture set offset");
static_assert(offsetof(BSLightingShaderMaterialBase, textureLock) == 0x98, "lock word offset");
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "base material size");
