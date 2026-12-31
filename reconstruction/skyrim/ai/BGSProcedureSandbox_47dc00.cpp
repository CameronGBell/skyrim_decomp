// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling (f4_decomp) body named below).
// Code origin: the checks and their order follow the opened Fallout 4 sibling body; the rest original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f2.cpp:491 BGSProcedureSandbox::Process (CC0-1.0)
// 0x47dc00 BGSProcedureSandbox::Func12_14041BFE0
// Adapted bodies: BGSProcedureSandbox::Func12_14041BFE0 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f2.cpp:491 (CC0-1.0), as named in the header
// data, value, state: GUESS(low)
#include "BGSProcedureSandbox_47dc00.h"

void BGSProcedureSandbox::Func12_14041BFE0(BGSProcessContext& a_context)
{
    BGSProcedureSandboxExecState& state = static_cast<BGSProcedureSandboxExecState&>(a_context.rExecState);
    const BGSPackageDataBool* data = static_cast<const BGSPackageDataBool*>(unk08.GetPackageData(3, a_context.rParams.GetDataList()));
    bool value = data ? data->GetValue() : false;
    if (value) {
        a_context.rParams.pPackage->usFlags |= 2;
    }
    if (state.pLocation && state.pLocation->IsValid()) {
        state.Process(a_context);
    } else {
        InitExecState(a_context);
        if (state.pLocation && state.pLocation->IsValid()) {
            state.Process(a_context);
        }
    }
}
