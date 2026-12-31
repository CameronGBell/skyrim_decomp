// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbVariableBindingSet: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkbVariableBindingSet::FinishLoadedObject: GUESS(low); named for what the body does
// updateBindings, bindings, indexOfActivationBinding: CRASHLOGGER_PDB(59818@2026.10.24)
// a_context, a_toVariable, a_object: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkbNode.h"

class hkbContext;
struct VariableBinding;

class hkbVariableBindingSet : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbVariableBindingSet(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Copies every binding between the variables of the context and the members of a_object.
    void updateBindings(const hkbContext& a_context, bool a_toVariable, void* a_object);  // compared: 0xaff450

    hkArray<VariableBinding> bindings;                  // 10
    std::int32_t             indexOfActivationBinding;  // 20
};
