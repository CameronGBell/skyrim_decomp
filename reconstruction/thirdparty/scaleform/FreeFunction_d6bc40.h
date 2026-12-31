// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASArrayObject: GUESS(low) STANDIN; declared again with the members of the merged GASArrayCtorFunction_d6cea0.h, which lacks the constructor at 0xd6aaf0; the merged GASArrayProto_d67a50.h has the constructor and other members
// Functiond6bc40, Functiond6c760, a_call, a_array, a_environment, kLengthText: GUESS(low)
// GASArrayObject::unk68, GASArrayObject::elements, GASArrayObject::text88, GASArrayObject::unk90, GASArrayObject::unk94: GUESS(low); placed as in the merged GASArrayCtorFunction_d6cea0.h, which has a list type of its own for the elements
// GASFnCall, GASValue, GASEnvironment, GASGlobalContext, GASObject, GASStringContext, GString, ConversionMethoddb5180, FunctionValued13210, GASPrototypeBase, ScaleformArrayStorage, Functiond27800: declared in the included headers, labelled there
#pragma once

#include "GASObjectCtorFunction_d12ea0.h"
#include "ScaleformArrayStorage.h"

// guess: the name of the string at 0x4f0 of the shared state.
constexpr GASGlobalContext::BuiltinIndex kLengthText = static_cast<GASGlobalContext::BuiltinIndex>(156);

// The script object of an array.
class GASArrayObject : public GASObject
{
public:
    explicit GASArrayObject(GASEnvironment* a_environment);  // callee at 0xd6aaf0

    std::uint64_t         unk68;     // 68
    ScaleformArrayStorage elements;  // 70
    GString               text88;    // 88
    std::int32_t          unk90;     // 90
    bool                  unk94;     // 94
};
static_assert(sizeof(GASArrayObject) == 0x98, "GASArrayObject size");

// Puts the arguments of the call into the array (callee at 0xd6c760; its own unit has placeholder types for the parameters).
void Functiond6c760(GASArrayObject* a_array, const GASFnCall& a_call);

// The native function that makes an array from its arguments.
void Functiond6bc40(const GASFnCall& a_call);
