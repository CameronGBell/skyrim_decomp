// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; through IVirtualMachine.h, sibling symbol-file names).
// Code origin: Declarations for the explicit instantiation; the labelled script type ID comes from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; empty, see below
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../skyrim_shared/actors/Actor_6d32c0.h"

#include "IVirtualMachine.h"

// The file's class: kept only so the file name matches a declared class. The function below is a free
// template instantiation; the file is named after the class whose event senders call it.
class SkyrimVM
{
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template Variable PackObject<Actor>(Actor* a_src, IVirtualMachine& a_vm);
}
