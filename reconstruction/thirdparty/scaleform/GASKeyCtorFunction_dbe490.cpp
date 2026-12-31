// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included thirdparty/scaleform/GASKeyCtorFunction_dbe490.h, thirdparty/scaleform/GASPointProto_daeb20.h, thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h, thirdparty/scaleform/GASStageCtorFunction_daff60.h and thirdparty/scaleform/GFxMovieRoot_d52040.h).
// Code origin: adapted from the merged GASStageCtorFunction_daff60.cpp in thirdparty/scaleform; what differs is read from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdbe490 GASKeyCtorFunction::GASKeyCtorFunction
// CI hash: 0xdbe490 ??0GASKeyCtorFunction@@QEAA@PEAVGASStringContext@@PEAVGFxMovieRoot@@@Z
// AddListenerMembersdb95c0: from thirdparty/scaleform/GASSelectionCtorFunction_dc5de0.h, labelled there
// SetPlainMemberdaff60: from thirdparty/scaleform/GASStageCtorFunction_daff60.h, labelled there
// Adapted bodies: GASKeyCtorFunction::GASKeyCtorFunction follows GASStageCtorFunction::GASStageCtorFunction of the merged thirdparty/scaleform/GASStageCtorFunction_daff60.cpp (CC0-1.0)
#include "GASKeyCtorFunction_dbe490.h"

#include "GASPointProto_daeb20.h"
#include "GASSelectionCtorFunction_dc5de0.h"
#include "GASStageCtorFunction_daff60.h"
#include "GFxMovieRoot_d52040.h"

// Makes the constructor function of Key for a movie: it can keep listeners, has a constant for each of eighteen keys and
// the functions of the class, and asks the movie to be told about its keys.
GASKeyCtorFunction::GASKeyCtorFunction(GASStringContext* a_context, GFxMovieRoot* a_movieRoot) :
    GASCFunctionObject(a_context, &Functiondbf350), movieRoot(a_movieRoot)
{
    AddListenerMembersdb95c0(a_context, this);
    SetPlainMemberdaff60(this, a_context, g_text1a35a00, IntegerValuedaeb20(GFxKey::kBackspace).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a10, IntegerValuedaeb20(GFxKey::kCapsLock).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a20, IntegerValuedaeb20(GFxKey::kControl).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a28, IntegerValuedaeb20(GFxKey::kDelete).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a34, IntegerValuedaeb20(GFxKey::kDown).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a3c, IntegerValuedaeb20(GFxKey::kEnd).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a40, IntegerValuedaeb20(GFxKey::kReturn).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a48, IntegerValuedaeb20(GFxKey::kEscape).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a50, IntegerValuedaeb20(GFxKey::kHome).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a58, IntegerValuedaeb20(GFxKey::kInsert).value);
    SetPlainMemberdaff60(this, a_context, g_text1a2da20, IntegerValuedaeb20(GFxKey::kLeft).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a60, IntegerValuedaeb20(GFxKey::kPageDown).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a68, IntegerValuedaeb20(GFxKey::kPageUp).value);
    SetPlainMemberdaff60(this, a_context, g_text1a2da28, IntegerValuedaeb20(GFxKey::kRight).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a70, IntegerValuedaeb20(GFxKey::kShift).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a78, IntegerValuedaeb20(GFxKey::kSpace).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a80, IntegerValuedaeb20(GFxKey::kTab).value);
    SetPlainMemberdaff60(this, a_context, g_text1a35a84, IntegerValuedaeb20(GFxKey::kUp).value);
    AddConstMembersd1d920(this, a_context, g_functions1a354c0, MemberFlags::kNone);
    a_movieRoot->Functiond52040(static_cast<GFxKeyboardState::IListener*>(this));
}
