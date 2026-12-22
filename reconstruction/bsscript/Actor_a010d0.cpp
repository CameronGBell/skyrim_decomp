// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa010d0 Actor::Functiona010d0
// CI hash: 0xa010d0 ?Functiona010d0@Actor@@SAXPEAVIVirtualMachine@BSScript@@IPEAV1@1MMMMMMMM@Z
// Adapted bodies: none
#include "Actor_a010d0.h"

// Packs position and radian angle offsets, creates a handle for the target actor, and forwards to KeepOffsetFromActor.
void Actor::Functiona010d0(BSScript::IVirtualMachine*, std::uint32_t, Actor* a_self, Actor* a_target,
    float a_offsetX, float a_offsetY, float a_offsetZ,
    float a_angleX, float a_angleY, float a_angleZ,
    float a_catchUpRadius, float a_followRadius)
{
    NiPoint3 offset(a_offsetX, a_offsetY, a_offsetZ);
    NiPoint3 angleOffset(a_angleX * kDegToRad, a_angleY * kDegToRad, a_angleZ * kDegToRad);

    std::uint32_t handle;
    std::uint32_t* targetHandle = BSPointerHandleManagerInterface::Function687400(a_target, &handle);
    a_self->Function6a9c90(*targetHandle, offset, angleOffset, a_catchUpRadius, a_followRadius);
}
