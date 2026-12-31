// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the merged unmapped/support/MovementControllerAI_1215690.h with its sibling names and guesses).
// Code origin: original reconstruction from the pinned image listing; the arrays and pointers come from the merged unmapped/support/MovementControllerAI_1215690.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1215420 MovementControllerAI_1215420::FindArbiterByType
// 0x12154f0 MovementControllerAI_1215420::FindArbiterByName
// 0x12155c0 MovementControllerAI_1215420::FindAgentByType
// CI hash: 0x1215420 ?FindArbiterByType@MovementControllerAI_1215420@@QEAA_NAEBVBSFixedString@@AEAUArbiterPointer_1215690@@@Z
// CI hash: 0x12154f0 ?FindArbiterByName@MovementControllerAI_1215420@@QEAA_NAEBVBSFixedString@@AEAUArbiterPointer_1215690@@@Z
// CI hash: 0x12155c0 ?FindAgentByType@MovementControllerAI_1215420@@QEAA_NAEBVBSFixedString@@AEAUAgentPointer_1215690@@@Z
// Adapted bodies: none
#include "MovementControllerAI_1215420.h"

// Puts the first arbiter of the given type into the pointer and says whether there is one.
bool MovementControllerAI_1215420::FindArbiterByType(const BSFixedString& a_type, ArbiterPointer_1215690& a_arbiter)
{
    return ArrayRef1215420<BSTSmallArray_1215690>(spArbitersA).FindFirst<IMovementArbiter_1215690, HasTypeArbiter1216070>(a_type, a_arbiter);
}

// Puts the first arbiter with the given name into the pointer and says whether there is one.
bool MovementControllerAI_1215420::FindArbiterByName(const BSFixedString& a_name, ArbiterPointer_1215690& a_arbiter)
{
    return ArrayRef1215420<BSTSmallArray_1215690>(spArbitersA).FindFirst<IMovementArbiter_1215690, HasNameArbiter1216030>(a_name, a_arbiter);
}

// Puts the first agent of the given type into the pointer and says whether there is one.
bool MovementControllerAI_1215420::FindAgentByType(const BSFixedString& a_type, AgentPointer_1215690& a_agent)
{
    return ArrayRef1215420<BSTSmallArraySecond_1215690>(spAgentsA).FindFirst<IMovementAgent_1215690, HasTypeAgent12160b0>(a_type, a_agent);
}
