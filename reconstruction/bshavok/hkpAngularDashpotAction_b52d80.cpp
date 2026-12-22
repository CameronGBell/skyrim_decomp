// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; through hkbNode.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb52d80 hkpConstraintChainInstanceAction::GetVtable
// CI hash: 0xb52d80 ?GetVtable@hkpConstraintChainInstanceAction@@SAPEBXXZ
// 0xb9c7b0 hkpAngularDashpotAction::GetVtable
// CI hash: 0xb9c7b0 ?GetVtable@hkpAngularDashpotAction@@SAPEBXXZ
// 0xb9c840 hkpDashpotAction::GetVtable
// CI hash: 0xb9c840 ?GetVtable@hkpDashpotAction@@SAPEBXXZ
// 0xb9c900 hkpMotorAction::GetVtable
// CI hash: 0xb9c900 ?GetVtable@hkpMotorAction@@SAPEBXXZ
// 0xb9c950 hkpMouseSpringAction::GetVtable
// CI hash: 0xb9c950 ?GetVtable@hkpMouseSpringAction@@SAPEBXXZ
// 0xb9c9f0 hkpReorientAction::GetVtable
// CI hash: 0xb9c9f0 ?GetVtable@hkpReorientAction@@SAPEBXXZ
// 0xb9ca80 hkpSpringAction::GetVtable
// CI hash: 0xb9ca80 ?GetVtable@hkpSpringAction@@SAPEBXXZ
// Adapted bodies: none.
#include "hkpAngularDashpotAction_b52d80.h"

namespace
{
// The vtable of an object built in place on the stack; nothing is destroyed afterwards.
template <class T>
inline const void* VtableOf()
{
    alignas(16) std::uint8_t buffer[sizeof(T)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) T(flag));
}
}

// The vtable of a constraint chain action.
const void* hkpConstraintChainInstanceAction::GetVtable()
{
    return VtableOf<hkpConstraintChainInstanceAction>();
}

// The vtable of an angular dashpot action.
const void* hkpAngularDashpotAction::GetVtable()
{
    return VtableOf<hkpAngularDashpotAction>();
}

// The vtable of a dashpot action.
const void* hkpDashpotAction::GetVtable()
{
    return VtableOf<hkpDashpotAction>();
}

// The vtable of a motor action.
const void* hkpMotorAction::GetVtable()
{
    return VtableOf<hkpMotorAction>();
}

// The vtable of a mouse spring action.
const void* hkpMouseSpringAction::GetVtable()
{
    return VtableOf<hkpMouseSpringAction>();
}

// The vtable of a reorient action.
const void* hkpReorientAction::GetVtable()
{
    return VtableOf<hkpReorientAction>();
}

// The vtable of a spring action.
const void* hkpSpringAction::GetVtable()
{
    return VtableOf<hkpSpringAction>();
}
