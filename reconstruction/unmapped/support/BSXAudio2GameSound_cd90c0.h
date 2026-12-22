// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSXAudio2GameSound, BSXAudio2GameSound::dtor_impl: CRASHLOGGER_PDB(59818@2026.10.24)
// BSXAudio2GameSoundBase, BSXAudio2GameSoundCallback, BSXAudio2GameSoundSource, BSXAudio2GameSoundHandle, BSXAudio2GameSoundHeap, BSXAudio2GameSoundBuffer, operator delete, BSXAudio2GameSoundManager, BSXAudio2GameSoundStream, BSXAudio2GameSoundContext, g_BSXAudio2GameSoundContext_tls_0x768, g_BSXAudio2GameSoundCount, g_BSXAudio2GameSoundManager, g_BSXAudio2GameSoundHeap, g_BSXAudio2GameSoundHeapState, unknown08, unknownD8, unknown138, OnEvent, Release, references, source, Reset, handle, registration, buffer, streams, Detach, Initialize, Free, Close, saved: GUESS(low)
#pragma once

#include <intrin.h>

struct BSXAudio2GameSoundBase
{
    virtual ~BSXAudio2GameSoundBase();
    unsigned char unknown08[0xC0];
};

struct BSXAudio2GameSoundCallback
{
    virtual void OnEvent() = 0;
};

struct BSXAudio2GameSoundSource
{
    virtual ~BSXAudio2GameSoundSource();
    long references;

    void Release()
    {
        // Drop one shared audio reference atomically.
        if (_InterlockedExchangeAdd(&references, -1) == 1) {
            delete this;
        }
    }
};

struct BSXAudio2GameSoundHandle
{
    BSXAudio2GameSoundSource* source;

    void Reset()
    {
        auto* old = source;
        if (old) {
            source = nullptr;
            old->Release();
        }
    }

    ~BSXAudio2GameSoundHandle()
    {
        auto* held = source;
        if (held) {
            held->Release();
        }
    }
};

struct BSXAudio2GameSoundHeap
{
    void Initialize(unsigned* state);
    void Free(void* memory, bool aligned);
};

struct BSXAudio2GameSoundManager
{
    void Detach(void* registration);
};

struct BSXAudio2GameSoundStream
{
    void Close();
};

extern __declspec(thread) unsigned g_BSXAudio2GameSoundContext_tls_0x768;
extern unsigned g_BSXAudio2GameSoundCount;
extern BSXAudio2GameSoundManager* g_BSXAudio2GameSoundManager;
extern BSXAudio2GameSoundHeap g_BSXAudio2GameSoundHeap;
extern unsigned g_BSXAudio2GameSoundHeapState;

struct BSXAudio2GameSoundBuffer
{
    static void operator delete(void* memory)
    {
        if (g_BSXAudio2GameSoundHeapState != 2) {
            g_BSXAudio2GameSoundHeap.Initialize(&g_BSXAudio2GameSoundHeapState);
        }
        g_BSXAudio2GameSoundHeap.Free(memory, false);
    }
};

struct BSXAudio2GameSoundContext
{
    explicit BSXAudio2GameSoundContext(unsigned tag) : saved(g_BSXAudio2GameSoundContext_tls_0x768)
    {
        g_BSXAudio2GameSoundContext_tls_0x768 = tag;
    }

    ~BSXAudio2GameSoundContext()
    {
        g_BSXAudio2GameSoundContext_tls_0x768 = saved;
    }

    unsigned saved;
};

class BSXAudio2GameSound : public BSXAudio2GameSoundBase, public BSXAudio2GameSoundCallback
{
public:
    ~BSXAudio2GameSound() override;  // compared: 0xcd90c0
    void OnEvent() override;

private:
    BSXAudio2GameSoundHandle handle;
    unsigned char unknownD8[0x50];
    void* registration;
    void* buffer;
    unsigned char unknown138[0xD8];
    BSXAudio2GameSoundStream* streams[2];
};
