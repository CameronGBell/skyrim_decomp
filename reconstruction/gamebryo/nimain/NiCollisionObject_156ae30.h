// Source exposure: mixed (FNV sibling; community headers; pinned-image observations, CrashLogger PDB names).
// Code origin: adapted; SaveBinary body adapted from the cited sibling; community declarations and observed behavior
// Adapted bodies: NiCollisionObject::SaveBinary, treated as adapted: the origin check reports similarity to the sibling body cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nicollisionobject.cpp:70
// NiCollisionObject::SaveBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionObject::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCollisionObject, NiCollisionObject::SaveBinary, NiCollisionObject::sceneObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream::SaveLinkID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiAVObject.h
// NiStream::Unk_07, NiStream::RegisterFixedString, NiStream::RegisterSaveObject, NiStream::ChangeObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included gamebryo/nimain/NiStream_f06bd0.h
#pragma once

#include "declarations/NiObject.h"
#include "../../declarations/NiAVObject.h"
#include "NiStream_f06bd0.h"

class NiCollisionObject : public NiObject
{
public:
    void SaveBinary(NiStream& stream) override;
    NiAVObject* sceneObject; // 0x10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");
