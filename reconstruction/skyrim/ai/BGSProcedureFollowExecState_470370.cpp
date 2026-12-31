// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x470370 BGSProcedureFollowExecState::FinishLoad
// CI hash: 0x470370 ?FinishLoad@BGSProcedureFollowExecState@@UEAAXPEAVBGSLoadFormBuffer@@@Z
#include "BGSProcedureFollowExecState_470370.h"

// Tells the loaded actor's process whom to follow.
void BGSProcedureFollowExecState::FinishLoad(BGSLoadFormBuffer* a_buf)
{
    if (!a_buf->formData.IsLoadingPackageFromExtraData()) {
        Actor* actor = a_buf->formData.Function637520();
        if (actor) {
            ActorProcess* process = actor->process;
            if (process) {
                const RefHandle handle(targetHandle);
                process->SetFollowTarget(handle);
            }
        }
    }
}
