// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is an original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff2f30 BSMultiBoundNode::Functionff2f30
// Adapted bodies: The former arrow accessor followed CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:166 (MIT). gamebryo/nimain/NiPointer.h supplies its own original NiPointer::operator->.
#include "BSMultiBoundNode_ff2f30.h"

// Returns what the occlusion test of the bound's shape returns for the same three arguments.
bool BSMultiBoundNode::Functionff2f30(void* a_arg1, AabbCullingProcess* a_cullState, AabbOcclusionShape* a_shape)
{
    // NOTE: original reads the bound and its shape without a null check
    return multiBound->data->TestOcclusionShape(a_arg1, a_cullState, a_shape);
}
