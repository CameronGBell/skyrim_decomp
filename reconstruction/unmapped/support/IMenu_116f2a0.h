// Source exposure: mixed (community declarations and the CrashLogger PDB slot order; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, FxDelegateHandler, FxDelegate, GFxMovieView, GFxStateBag, GFxState, StateType, stateType, SetState, kExternalInterface, fxDelegate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// GMemoryHeap, g_globalHeap3275ae0: declared and labelled in the included header
// SetUpDelegate_116f2a0, RegisterHandler_117a940, Function117b8c0, GRefCountImpl_cf3250, kMenuMemory: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap_3275ae0.h"

// The counted base of the objects of the user interface library.
class GRefCountImpl_cf3250
{
public:
    virtual ~GRefCountImpl_cf3250();

    void Release();  // callee at 0xcf3250

    std::int32_t refCount;  // 08
};

// A state that can be given to a movie.
class GFxState : public GRefCountImpl_cf3250
{
public:
    enum StateType : std::uint32_t
    {
        kExternalInterface = 9
    };

    StateType stateType;  // 10
};

class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();                          // 00
    virtual void Accept(const void* a_processor) = 0;  // 01
};

// Passes calls from a movie on to the handlers that asked for them.
class FxDelegate : public GFxState
{
public:
    FxDelegate();  // callee at 0x117a900

    static void* operator new(std::size_t a_size) { return g_globalHeap3275ae0->Alloc(a_size, 0); }
    static void  operator delete(void* a_block) { g_globalHeap3275ae0->Free(a_block); }

    void RegisterHandler_117a940(FxDelegateHandler* a_handler);  // callee at 0x117a940

    std::uint64_t unk18;  // 18
};
static_assert(sizeof(FxDelegate) == 0x20, "FxDelegate size");

// GetStateBagImpl: CRASHLOGGER_PDB(59818@2026.10.24); signature from thirdparty/scaleform/GFxState.h
class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;                         // 00
    virtual ~GFxStateBag();                                                // 01
    virtual void SetState(GFxState::StateType a_type, GFxState* a_state);  // 02
};

class GFxMovieView : public GRefCountImpl_cf3250, public GFxStateBag
{
public:
    static void Function117b8c0(GFxMovieView* a_view);  // callee at 0x117b8c0
};

// A menu, which answers the calls that its movie makes.
class IMenu : public FxDelegateHandler
{
public:
    void SetUpDelegate_116f2a0(GFxMovieView* a_view);  // compared: 0x116f2a0

    std::uint64_t unk08[4];    // 08
    FxDelegate*   fxDelegate;  // 28
};
static_assert(offsetof(IMenu, fxDelegate) == 0x28, "IMenu::fxDelegate offset");
