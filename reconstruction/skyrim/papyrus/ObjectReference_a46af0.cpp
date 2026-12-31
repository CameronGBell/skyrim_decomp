// Source exposure: mixed (community declarations; the address library; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation through the merged unit; the pinned image listing).
// Code origin: the checks and the queueing follow the merged papyrus::ObjectReference::MoveTo (skyrim/papyrus/ObjectReference_a46420.cpp); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa46af0 papyrus::ObjectReference::MoveToNode
// CI hash: 0xa46af0 ?MoveToNode@ObjectReference@papyrus@@SA_NPEAVVM@@IPEAVTESObjectREFR@@1AEBVBSFixedString@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_9_f4_mnipoint3.cpp:331 (CC0-1.0); the source of the merged MoveTo, from which the checks and the queueing are taken; not opened for this unit
// Adapted bodies: papyrus::ObjectReference::MoveToNode, its checks and its queueing, from papyrus::ObjectReference::MoveTo of skyrim/papyrus/ObjectReference_a46420.cpp (MIT, as in the SPDX line of that file)
#include "ObjectReference_a46af0.h"

#include <cstdio>

// Latent native: queues a functor that moves the reference to a named node of another one after rendering; a dead player is not moved.
bool papyrus::ObjectReference::MoveToNode(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESObjectREFR* a_target, const BSFixedString& a_nodeName)
{
    Actor* const actor = a_self->AsActor3E();
    const bool isPlayer = a_self == g_player31df300;
    if (a_self->CanBeMoved() && a_self->baseObject->formType != FormType::Explosion) {
        if (isPlayer && actor->IsDead(false)) {
            a_vm->TraceStack(kText1995730, a_stackId, Severity::kError);
        } else if (a_target) {
            if (NiAVObject* const root = a_target->Get3D2()) {
                if (NiAVObject* const node = root->GetObjectByName(a_nodeName)) {
                    const NiPoint3 position = node->worldTranslate;
                    NiPoint3 angle(0.0F, 0.0F, 0.0F);
                    NiMatrix3 rotate = node->worldRotate;
                    rotate.ToEulerAnglesXYZ(angle.x, angle.y, angle.z);
                    ObjectRefHandle handle;
                    ObjectRefHandle destination;
                    const BSTSmartPointer<SkyrimScript::DelayFunctor> functor(new SkyrimScript::MoveToFunctor(
                        a_stackId, *a_self->CreateRefHandle(&handle), *a_target->CreateRefHandle(&destination), position.x, position.y, position.z, angle, true, true, a_vm));
                    return g_skyrimVM21a36e0->QueuePostRenderCall(functor);
                }
                char message[0x104];
                sprintf_s(message, sizeof(message), kText19ab4a0, a_nodeName.value ? a_nodeName.value : kText19ab490);
                WritePapyrusLog(a_target, message, a_vm, a_stackId, Severity::kError);
            } else {
                WritePapyrusLog(a_target, kText19ab460, a_vm, a_stackId, Severity::kError);
            }
        } else {
            WritePapyrusLog(a_self, kText19aad30, a_vm, a_stackId, Severity::kError);
        }
    } else {
        WritePapyrusLog(a_self, kText1995720, a_vm, a_stackId, Severity::kError);
    }
    a_vm->ReturnFromLatent(a_stackId, BSScript::GetNoneVariable());
    return true;
}
