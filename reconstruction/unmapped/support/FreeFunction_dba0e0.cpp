// Source exposure: mixed (sibling symbol map names, community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdba0e0 Functiondba0e0
// CI hash: 0xdba0e0 ?Functiondba0e0@@YAXAEBVGASFnCall@@@Z
// Adapted bodies: none.
#include "FreeFunction_dba0e0.h"

// Script function of the Date class: returns the milliseconds of the local time.
void Functiondba0e0(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_Date)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528);
        return;
    }

    // NOTE: the original does not test the object for null after the type check.
    const GASDate* date = static_cast<const GASDate*>(a_call.thisPtr);
    a_call.result->SetNumber(date->localTimeOfDay % GASDate::kMsPerSecond);
}
