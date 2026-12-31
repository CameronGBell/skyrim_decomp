// Source exposure: mixed (bsscaleform/GFxMovieView_907130.h and, under thirdparty/scaleform, GASCapabilitiesCtorFunction_ddbb60.h, GASCapabilitiesCtorFunction_ddd050.h and ImeListenerCall_dd1d80.h, with the headers included there, labelled there; CommonLibSSE-NG declarations and CrashLogger PDB names labelled below; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, declarations as labelled; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxState, GFxStateBag, GFxMovieRoot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, declared again because the merged thirdparty/scaleform/GFxState.h, which has the first two, includes GRefCountImplCore.h, which defines GMemoryHeap and GPtr again, and because no merged header has GFxMovieRoot with both the movie view and the state bag
// GFxState::StateType, kIMEManager, GetStateBagImpl, SetState, GetStateAddRef, a_stateType, a_state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountImpl, GRefCountImpl::Release: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, declared again because the merged thirdparty/scaleform/GRefCountImplCore.h, which has it, defines GMemoryHeap and GPtr again
// SharedStateddcc60: GUESS(low) STANDIN; a view of GASGlobalContext with the flag that follows its members, as the merged unmapped/support/FreeFunction_db0e10.h has one
// GetServerString_ddc6a0, EqualsIgnoringCase, HasState, IsCaseSensitive, kLastCaseInsensitive, GetMovieViewport, states, state, viewport, a_context, a_left, a_right, unk08, extensions: GUESS(low)
// GASCapabilitiesCtorFunction, GetMemberRaw, a_env, a_name, a_value, g_text1a397fc, g_text1a39958, g_text1a39970, g_text1a39988: from thirdparty/scaleform/GASCapabilitiesCtorFunction_ddd050.h and thirdparty/scaleform/GASCapabilitiesCtorFunction_ddbb60.h, labelled there
// GASString, GASValue, GASObject, GASStringContext, GASGlobalContext, node, text, lowercase, version, globalContext, stringManager, Intern, ResolveLowercase_d0aa20: from thirdparty/scaleform/GASPrototypeBase.h, labelled there
// GASEnvironment, GetMovieRoot_d27d70, stringContext: from thirdparty/scaleform/ImeListenerCall_dd1d80.h, labelled there
// GFxMovieView, GViewport, bufferWidth, bufferHeight, GetViewport, GetControllerCount: from bsscaleform/GFxMovieView_907130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GFxMovieView_907130.h"
#include "GASCapabilitiesCtorFunction_ddbb60.h"
#include "GASCapabilitiesCtorFunction_ddd050.h"
#include "ImeListenerCall_dd1d80.h"

// An object that counts its owners.
class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();

    void Release();  // callee at 0xcf3250
};

// guess: a setting that a movie shares with its loader.
class GFxState : public GRefCountImpl
{
public:
    enum class StateType
    {
        kIMEManager = 27
    };
};

class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;                                    // 00
    virtual ~GFxStateBag();                                                          // 01
    virtual void         SetState(GFxState::StateType a_stateType, GFxState* a_state);  // 02
    virtual GFxState*    GetStateAddRef(GFxState::StateType a_stateType) const;      // 03

    // Whether there is a setting of this kind. The reference that comes with it is given back at once.
    bool HasState(GFxState::StateType a_stateType) const
    {
        GFxState* const state = GetStateAddRef(a_stateType);
        if (state) {
            state->Release();
        }
        return state != nullptr;
    }
};

class GFxMovieRoot : public GFxMovieView
{
public:
    std::uint64_t unk08;   // 08
    GFxStateBag   states;  // 10
};
static_assert(offsetof(GFxMovieRoot, states) == 0x10, "states offset");

// The shared state of the movie with the flag for the extensions of the player.
class SharedStateddcc60 : public GASGlobalContext
{
public:
    std::uint8_t extensions;  // 558
};
static_assert(offsetof(SharedStateddcc60, extensions) == 0x558, "extensions offset");

// Up to this version of the script language upper and lower case do not count in names.
constexpr std::uint8_t kLastCaseInsensitive = 6;

// Whether two names that differ only in upper and lower case are different names here.
inline bool IsCaseSensitive(const GASStringContext& a_context)
{
    return a_context.version > kLastCaseInsensitive;
}

// Where on the screen the movie of a script is drawn.
inline GViewport GetMovieViewport(const GASEnvironment& a_env)
{
    GViewport viewport;
    a_env.GetMovieRoot_d27d70()->GetViewport(&viewport);
    return viewport;
}

// Whether two names are the same when upper and lower case do not count. The lower-case form of a name is made on first use.
inline bool EqualsIgnoringCase(const GASString& a_left, const GASString& a_right)
{
    if (!a_left.node->lowercase) {
        a_left.node->ResolveLowercase_d0aa20();
    }
    if (!a_right.node->lowercase) {
        a_right.node->ResolveLowercase_d0aa20();
    }
    return a_left.node->lowercase == a_right.node->lowercase;
}

// All capabilities in one line of text, as a script sends them to a server.
GASString GetServerString_ddc6a0(GASEnvironment* a_env);  // callee at 0xddc6a0
