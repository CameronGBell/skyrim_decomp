// Source exposure: mixed (pinned image listing, sibling, symbol, community and CrashLogger declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: constructor and allocator follow bshavok/bhkRigidBodyT_1080f80.h, locking and GetSettings follow bshavok/bhkRigidBody_10568d0.cpp (both MIT).
// bhkRigidBodyT: EXE_RTTI STANDIN
// rotation, translation: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody, AutoMemContext, MemoryManager, hkQuaternion, hkVector4, NiObject, NiCloningProcess, CreateClone, CopyVector: from bshavok/bhkRigidBody_10568d0.h and its includes, labelled there
// CopyBody, ms_objectCount, object, size, context, created, clone, cloning, position, scale, info: GUESS(low); from the transform fields, object counter and copy call
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bshavok/bhkRigidBody_10568d0.h"

class bhkRigidBodyT : public bhkRigidBody
{
public:
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 16, true);
    }
    static void operator delete(void* object);  // callee at 0x1051060
    bhkRigidBodyT()
    {
        unk20 = 0;
        ++ms_objectCount;
    }
    NiObject* CreateClone(NiCloningProcess& cloning) override;  // 17
    void CopyBody(bhkRigidBodyT* clone, NiCloningProcess& cloning);  // callee at 0x1058280

    static unsigned ms_objectCount;  // data at 0x33377f0
    hkQuaternion rotation;           // 40
    hkVector4 translation;           // 50
};
static_assert(sizeof(bhkRigidBodyT) == 0x60, "body size");
