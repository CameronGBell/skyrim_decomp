// Source exposure: mixed (community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// This unit uses the partial script views of GASFnCall_d0c840.h, not the views of GASValue.h.
// GASObjectCtorFunction, GASObjectCtorFunction::GASObjectCtorFunction, a_context: GUESS(low) STANDIN; the script class whose constructor function reaches Functiond12ea0
// Functiond12ea0, a_call, Functiond27800, a_environment, a_result, a_index: GUESS(low)
// GASFnCall, GASValue, GASEnvironment, GASGlobalContext, GASObject, GASObjectInterface, GASStringContext, GASStringNode, ASConstString, BoundFunction, Resultd27800, FunctionValued13210, ConversionMethoddb5180: declared in GASFnCall_d0c840.h, FreeFunction_d27800.h, GASPrototypeBase_d13210.h and ConversionMethoddb5180.h, labelled there
#pragma once

#include "GASPrototypeBase_d13210.h"
#include "ConversionMethoddb5180.h"
#include "../../unmapped/support/FreeFunction_d27800.h"

// The script class that holds the constructor function.
class GASObjectCtorFunction
{
public:
    explicit GASObjectCtorFunction(GASStringContext* a_context);
};

// The function that script code calls to make an object of the class.
void Functiond12ea0(const GASFnCall& a_call);

// The lookup at 0xd27800 with the script environment and the reference that it fills.
Resultd27800* Functiond27800(GASEnvironment* a_environment, ConversionMethoddb5180* a_result, int a_index);
