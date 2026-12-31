// Source exposure: mixed (the image's run-time type information; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14b1d20 BSScript::Internal::VirtualMachine_14b1d20::CreateObject1
// CI hash: 0x14b1d20 ?CreateObject1@VirtualMachine_14b1d20@Internal@BSScript@@QEAA_NAEBVBSFixedString@@PEAUPropertyMap14b1d20@3@AEAV?$BSTSmartPointer@VObject@BSScript@@@@@Z
// Adapted bodies: none
#include "VirtualMachine_14b1d20.h"

// Creates a script object and gives it its first property values; the machine holds on to itself meanwhile.
bool BSScript::Internal::VirtualMachine_14b1d20::CreateObject1(const BSFixedString& a_className, PropertyMap14b1d20* a_properties, BSTSmartPointer<Object>& a_object)
{
    BSTSmartPointer<VirtualMachine_14b1d20> self(this);
    return bindInterface.CreateObjectWithProperties(a_className, a_properties->Count(), a_object) &&
           bindInterface.InitObjectProperties(a_object, a_properties, false);
}
