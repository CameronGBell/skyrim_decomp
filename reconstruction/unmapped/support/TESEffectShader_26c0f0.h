// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESEffectShader, TESEffectShader::sub_140217420: CRASHLOGGER_PDB(59818@2026.10.24)
// TESEffectShaderContext_tls_0x768, TESEffectShaderScope, TESEffectShaderScope::TESEffectShaderScope, TESEffectShaderScope::~TESEffectShaderScope, TESEffectShaderHeap, g_TESEffectShaderHeap, g_TESEffectShaderHeapState, saved, initialize, requestStorage, TESEffectShaderState, TESEffectShaderState::TESEffectShaderState, references, sourceTexture, targetTexture, maskTexture, normalTexture, mode, layers, phase, tint, offset, scale, blend, operation, enabled, sourceData, targetData, effectData, reserved, TESEffectShaderState::operator delete, flags, visible, populate, TESEffectShaderState::operator new: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

extern __declspec(thread) unsigned TESEffectShaderContext_tls_0x768;

struct TESEffectShaderScope
{
    unsigned saved;

    inline TESEffectShaderScope() : saved(TESEffectShaderContext_tls_0x768)
    {
        TESEffectShaderContext_tls_0x768 = 95;
    }

    inline ~TESEffectShaderScope()
    {
        TESEffectShaderContext_tls_0x768 = saved;
    }
};

struct TESEffectShaderHeap
{
    void initialize(unsigned* state);
    void* requestStorage(std::size_t size, unsigned alignment, bool aligned);
};

extern TESEffectShaderHeap g_TESEffectShaderHeap;
extern unsigned g_TESEffectShaderHeapState;

struct TESEffectShaderState
{
    inline TESEffectShaderState() : references(0) {}

    long references;
    void* sourceTexture = nullptr;
    void* targetTexture = nullptr;
    void* maskTexture = nullptr;
    void* normalTexture = nullptr;
    unsigned mode = 3;
    unsigned layers = 0;
    void* sourceData = nullptr;
    void* targetData = nullptr;
    void* effectData = nullptr;
    float phase = 0.0f;
    float tint[3] = {1.0f, 1.0f, 1.0f};
    float offset[2] = {0.0f, 0.0f};
    float scale[3] = {1.0f, 1.0f, 1.0f};
    unsigned blend = 0;
    unsigned operation[2] = {6, 9};
    unsigned enabled = 1;
    unsigned reserved = 0;
    unsigned short flags = 0;
    bool visible = false;

    static void operator delete(void* state);

    static void* operator new(std::size_t size)
    {
        if (g_TESEffectShaderHeapState != 2) {
            g_TESEffectShaderHeap.initialize(&g_TESEffectShaderHeapState);
        }
        return g_TESEffectShaderHeap.requestStorage(size, 0, false);
    }
};

static_assert(sizeof(TESEffectShaderState) == 0x88, "Shader state size");

struct TESEffectShader
{
    void populate(TESEffectShaderState* state, void* source, void* target, void* effect, void* options);
    TESEffectShaderState* sub_140217420(void* source, void* target, void* effect, void* options);
};
