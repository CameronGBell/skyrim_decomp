// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; CrashLogger PDB name for the base cleanup).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xd41380 (thirdparty/scaleform/GFxMovieView_d41380): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieView, GFxMovieView::Ownere6c550, Interfacee6c550, g_globalHeap3275ae0, unk08, unk0C: GUESS(low) STANDIN; real owner and second base unknown, the table stored at 0x10 has no RTTI
// GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscaleform/GMemoryHeap.h
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"

extern GMemoryHeap* g_globalHeap3275ae0;

// A counted base object; its destructor is out of line.
class GRefCountImplCore
{
public:
    GRefCountImplCore();
    virtual ~GRefCountImplCore();

    int unk08;
    int unk0C;
};

// A second base at 0x10 that only carries a table pointer.
class Interfacee6c550
{
public:
    virtual ~Interfacee6c550() {}
};

// Holder named after the unit's file only; the real GFxMovieView is not modelled here, and the
// compared destructor's owner is unknown.
class GFxMovieView
{
public:
    // Stand-in for the unnamed owner: a counted base object followed by a second, table-only base.
    // Allocated from the global heap, so a plain delete returns the block there.
    class Ownere6c550 : public GRefCountImplCore, public Interfacee6c550
    {
    public:
        Ownere6c550();

        static void operator delete(void* block)
        {
            g_globalHeap3275ae0->Free(block);
        }
    };
};

static_assert(sizeof(GFxMovieView::Ownere6c550) == 0x18, "stand-in size is the sized-delete argument");
