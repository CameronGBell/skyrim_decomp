// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysHavokUpdateModifier, NiPSysMeshUpdateModifier, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk48, unk50, unk08: GUESS(low)
// Adapted bodies: none in this file. The reference counting is in the included gamebryo/nimain/NiRefObject.h, which credits it.
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
#pragma once

#include <cstdint>
#include "../nimain/NiRefObject.h"

class NiObject
{
public:
    virtual ~NiObject();
};

class NiPSysMeshUpdateModifier : public NiObject
{
public:
    virtual ~NiPSysMeshUpdateModifier();

    std::uint8_t unk08[0x40];  // 08
    NiObject* unk48;           // 48
};

class BSPSysHavokUpdateModifier : public NiPSysMeshUpdateModifier
{
public:
    virtual ~BSPSysHavokUpdateModifier();  // compared (scalar deleting): 0xf9e330

    NiRefObject* unk50;  // 50
};
static_assert(sizeof(BSPSysHavokUpdateModifier) == 0x58, "BSPSysHavokUpdateModifier size");
