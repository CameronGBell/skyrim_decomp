// Source exposure: mixed (pinned image with community and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objdc5be0, Functiondc5be0, Send_dc4540, GetMovieRoot_d27d70, source, index, value, args, entry, call: GUESS(low) STANDIN
// Source_d0bc90: from FreeFunction_d0bc90.h, labelled there
// GFxMovieRoot, GASValueArray, GASValue, GASFnCall and members: from GFxIMEManager_dd4060.h, labelled there
#pragma once
#include "thirdparty/scaleform/GFxIMEManager_dd4060.h"
#include "FreeFunction_d0bc90.h"

// Callback installed by the queued action.
void Send_dc4540(const GASFnCall& call);

struct Objdc5be0
{
    GFxMovieRoot* GetMovieRoot_d27d70() const;
    void Functiondc5be0(Source_d0bc90* source, unsigned index, int value);
};
