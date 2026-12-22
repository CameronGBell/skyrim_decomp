// Near miss: 91.06% | other
// Source exposure: mixed (the executable's run-time type information; the pinned image listing; names from the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x473c90 BGSProcedureGuardExecState::Function473c90
// CI hash: 0x473c90 ?Function473c90@BGSProcedureGuardExecState@@QEAAXPEAVBGSLoadGameBuffer@@@Z
#include "include/473c90/BGSProcedureGuardExecState_473c90.h"

// Reads an optional saved state back: a flag, then the kind of the state, then the state's own data.
void BGSProcedureGuardExecState::Function473c90(BGSLoadGameBuffer* a_buffer)
{
    bool present;
    a_buffer->LoadDataEndian(&present, 1, 1);
    if (present) {
        HashedKind kind;
        a_buffer->ReadBSFixedString(kind.name);
        PooledState* state = StatePools::GetPools()->CreateState(kind);
        state->Slot15(a_buffer);
        unk08 = state;
    }
}
