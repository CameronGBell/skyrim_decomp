// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa17a60 papyrus::Location::IsChild
// CI hash: 0xa17a60 ?IsChild@Location@papyrus@@SA_NPEAVVM@@IPEAVBGSLocation@@1@Z
// Adapted bodies: none.
#include "Location_a17a60.h"

// Script native: true if the other location lies anywhere below this one. Without a location it reports an error.
bool papyrus::Location::IsChild(VM* a_vm, std::uint32_t a_stackId, BGSLocation* a_self, BGSLocation* a_other)
{
    bool found = false;
    if (a_other) {
        BGSLocation* location = a_other;
        do {
            location = location->parentLoc;
            if (location == a_self) {
                found = true;
            }
        } while (location && !found);
    } else {
        a_vm->TraceStack(kText199adf8, a_stackId, Severity::kError);
    }
    return found;
}
