// Source exposure: mixed (the pinned image listing; through BSPointerHandleManagerInterface_17ed00.h, the sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged twin 0x17ed00 (bscore/BSPointerHandleManagerInterface_17ed00.cpp) and written from the pinned image listing.
// Projectile_5d0510: GUESS(low) STANDIN; empty, since the compared lookup uses only its two bases and reads no member of its own; guess: the type of the handles of the caller at 0x804430, a projectile
// a_out, a_handle, handle, index, age, entry, GetSmartPointer, BSPointerHandleManagerInterface_17ed00, TESForm, BSHandleRefObject, BSPointerHandle, BSPointerHandleManager, HandleEntry, g_handleTable, native_handle, ptr: from bscore/BSPointerHandleManagerInterface_17ed00.h and bscore/BSPointerHandleManagerInterface.h, labelled there
// Adapted bodies: GetSmartPointer, the template body of the merged unit 0x17ed00 (bscore/BSPointerHandleManagerInterface_17ed00.cpp), instantiated for another object type
#pragma once

#include "../../bscore/BSPointerHandleManagerInterface.h"
#include "../../bscore/BSPointerHandleManagerInterface_17ed00.h"

// An object that handles name, as far as the lookup needs it.
class Projectile_5d0510 : public TESForm, public BSHandleRefObject
{
};
