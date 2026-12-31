// Source exposure: mixed (names and bodies from the Fallout 4 sibling (f4_decomp); Fallout 4 PDB names, the CrashLogger PDB and other names in merged units of this repository; run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing, next to the merged BGSProcedureHover::ProcessLow, whose types it shares.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript/Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none
// BGSProcedureOrbit, BGSProcedureOrbitExecState: EXE_RTTI STANDIN; declared again because the merged headers of these classes have no base classes
// kProcedureOrbitParamTypes: SYMBOLS(tesv-2013-map); as in the merged unmapped/support/BGSProcedureParamInfo_83da0.h
// ProcessLow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BGSProcedureHover_4751f0.h. The merged BGSProcedureOrbit_477f70.h calls this function Function4786a0
// GetFloatParam, a_context, a_index, a_default, Function673b40, a_actor, Function1d6e40, a_least, a_most, unk18: GUESS(low)
// pTargetLocation, spPathRequest: GUESS(low); as in the merged BGSProcedureHover_4751f0.h
#pragma once

#include "BGSProcedureHover_4751f0.h"

// Whether the race of the actor flies. A method of Actor, here a function that takes the actor first, as in BGSProcedureHover_4751f0.h.
bool Function673b40(const Actor* a_actor);  // callee at 0x673b40

float Function1d6e40(float a_least, float a_most);  // callee at 0x1d6e40; guess: a random number between the two

// What an actor remembers while it orbits.
class BGSProcedureOrbitExecState : public BGSTypedItem<BGSProcedureOrbitExecState, IProcedureTreeExecState>
{
public:
    const IAIWorldLocation* pTargetLocation;  // 08
    Function_467bc0         spPathRequest;    // 10
    bool                    unk18;            // 18
};
static_assert(offsetof(BGSProcedureOrbitExecState, spPathRequest) == 0x10, "BGSProcedureOrbitExecState::spPathRequest offset");

extern const BGSProcedureParamInfo kProcedureOrbitParamTypes[];

// The package procedure that makes a flying actor circle a place.
class BGSProcedureOrbit : public BGSProcedureTyped<BGSProcedureBase, kProcedureOrbitParamTypes>
{
public:
    void ProcessLow(BGSProcessContext& a_context) const;  // compared: 0x4786a0

private:
    // Reads a number, or gives the default when the package has none.
    float GetFloatParam(const BGSProcessContext& a_context, std::uint32_t a_index, float a_default) const
    {
        const BGSPackageDataFloat* const parameter = GetParamAs<BGSPackageDataFloat>(Parameters, a_index, a_context.rParams.GetDataList());
        return parameter ? parameter->GetValue() : a_default;
    }
};
