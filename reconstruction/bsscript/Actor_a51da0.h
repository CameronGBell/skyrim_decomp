// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction written from the pinned image listing; the form type value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "../skyrim_shared/actors/Actor_6d32c0.h"

#include "IVirtualMachine.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template Variable PackObject<Actor>(Actor* a_src, IVirtualMachine& a_vm);
}
