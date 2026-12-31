// Source exposure: mixed (pinned image with community and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdc5be0 Objdc5be0::Functiondc5be0
// Adapted bodies: none
// CI hash: 0xdc5be0 ?Functiondc5be0@Objdc5be0@@QEAAXPEAUSource_d0bc90@@IH@Z
#include "Objdc5be0.h"

// Queue a native call on level zero with a nullable source, integer and numeric argument.
void Objdc5be0::Functiondc5be0(Source_d0bc90* source, unsigned index, int value)
{
    GASValueArray args;
    if (source) {
        args.PushBack(GASValue(source));
    } else {
        args.PushBack(GASValue(nullptr));
    }
    args.PushBack(GASValue(value));
    args.PushBack(GASValue(static_cast<double>(index)));

    auto* entry = GetMovieRoot_d27d70()->queuedActions.AddAction(4);
    entry->SetNativeCall(GetMovieRoot_d27d70()->GetLevel_d48630(0), Send_dc4540, &args);
}
