// Source exposure: mixed (the pinned image listing; the executable's run-time type information; sibling sources, community declarations and CrashLogger PDB names through BGSProcedureFollowTo_46f1f0.h).
// Code origin: written from the pinned image listing on the types of the merged BGSProcedureFollowTo_46f1f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureFollow: EXE_RTTI STANDIN; declared again because the merged BGSProcedureFollow_46ee20.h has other views of the actor and of the parameters
// InitExecState, InitActorLocation, BGSProcedureBase and the types they use: from BGSProcedureFollowTo_46f1f0.h, labelled there
#pragma once

#include "BGSProcedureFollowTo_46f1f0.h"

// The package procedure that makes an actor follow a target.
class BGSProcedureFollow : public BGSProcedureBase
{
public:
    void InitExecState(BGSProcessContext& a_context) const override;                                                        // 09, compared: 0x46ead0
    void InitActorLocation(BGSProcessContext& a_context, BGSVisitProceduresInitActorLocation& a_visitor) const override;  // 0A
};
