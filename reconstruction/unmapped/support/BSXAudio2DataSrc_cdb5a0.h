// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSXAudio2DataSrc, BSXAudio2DataSrc::dtor_impl_140BFF4B0: CRASHLOGGER_PDB(59818@2026.10.24)
// ~BSXAudio2DataSrc, BSXAudio2Stream, ~BSXAudio2Stream, BSXAudio2Close, BSXAudio2Stop, BSXAudio2Release, state, BSXAudio2Heap, BSXAudio2Initialize, BSXAudio2Free, g_bsxAudio2Heap, g_bsxAudio2HeapState, g_bsxAudio2Count, bsxAudio2Context_tls_0x768, BSXAudio2SourceBase, ~BSXAudio2SourceBase, BSXAudio2Context, ~BSXAudio2Context, saved, BSXAudio2Buffer, operator delete, stream, sharedCount, primary, scratch, fallback, unknown08, unknown20, unknown98, unknownB0: GUESS(low)
#pragma once

#include <intrin.h>

struct BSXAudio2Stream
{
    virtual ~BSXAudio2Stream();
    virtual void BSXAudio2Close();
    virtual void BSXAudio2Stop();

    void* unknown08;
// volatile: Interlocked updates share the reference count and status flags.
    volatile long state;

    void BSXAudio2Release()
    {
        long observed = state;
        long prior;
        long reduced;
        do {
            prior = observed;
            reduced = prior - 0x1000;
// Preserve concurrent changes to the status bits.
            observed = _InterlockedCompareExchange(&state, reduced, prior);
        } while (observed != prior);
        if (!(reduced & 0xFFFFF000)) {
            delete this;
        }
    }
};

struct BSXAudio2Heap
{
    void BSXAudio2Initialize(unsigned* state);
    void BSXAudio2Free(void* memory, bool aligned);
};

extern BSXAudio2Heap g_bsxAudio2Heap;
extern unsigned g_bsxAudio2HeapState;
extern unsigned g_bsxAudio2Count;
extern __declspec(thread) unsigned bsxAudio2Context_tls_0x768;

struct BSXAudio2Context
{
    unsigned saved;

    explicit BSXAudio2Context(unsigned value) : saved(bsxAudio2Context_tls_0x768)
    {
        bsxAudio2Context_tls_0x768 = value;
    }

    ~BSXAudio2Context()
    {
        bsxAudio2Context_tls_0x768 = saved;
    }
};

struct BSXAudio2Buffer
{
    static void operator delete(void* memory)
    {
        if (g_bsxAudio2HeapState != 2) {
            g_bsxAudio2Heap.BSXAudio2Initialize(&g_bsxAudio2HeapState);
        }
        g_bsxAudio2Heap.BSXAudio2Free(memory, false);
    }
};

class BSXAudio2SourceBase
{
public:
    virtual ~BSXAudio2SourceBase()
    {
        if (stream) {
            stream->BSXAudio2Release();
        }
    }

protected:
    void* unknown08;
    BSXAudio2Stream* stream;
};

class BSXAudio2DataSrc : public BSXAudio2SourceBase
{
public:
    ~BSXAudio2DataSrc() override;

private:
    long* sharedCount;
    char unknown20[0x70];
    BSXAudio2Buffer* primary;
    char unknown98[0x10];
    BSXAudio2Buffer* scratch;
    void* unknownB0;
    BSXAudio2Buffer* fallback;
};
