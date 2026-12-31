// Source exposure: mixed (community declarations; community PDB names; pinned-image observations).
// Code origin: original; minimal stand-ins for the observed clone dispatch
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatController: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiTimeController, NiCloningProcess, NiFloatData, NiTimeController::ProcessClone, NiObject::ProcessClone: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiFloatController::Functionf98540: GUESS(medium); inferred clone-processing override
// NiFloatController::data: GUESS(low); observed nullable pointer at offset 0x50
#pragma once
#include <cstddef>
#include <cstdint>
#include "../nimain/NiObject.h"
class NiFloatData : public NiObject {};
class NiTimeController
{
public:
    void ProcessClone(NiCloningProcess& cloning);
    std::uint8_t unobserved00[0x50];
};
class NiFloatController : public NiTimeController
{
public:
    void Functionf98540(NiCloningProcess& cloning);
    NiFloatData* data;
};
static_assert(offsetof(NiFloatController, data) == 0x50, "observed clone payload offset");
