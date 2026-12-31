// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; TESObjectBOOK::InitializeData follows the merged unit for 0x27f830.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27f520 TESObjectBOOK::TESObjectBOOK
// CI hash: 0x27f520 ??0TESObjectBOOK@@QEAA@XZ
// Adapted bodies: TESObjectBOOK::InitializeData from the merged unit for 0x27f830, as in ConcreteFormFactory_27f1d0.h
#include "TESObjectBOOK_27f520.h"

// Builds the form's components and its card text, records the form type and resets the book data.
TESObjectBOOK::TESObjectBOOK()
{
    formType = kBookFormType;
    InitializeData();
}
