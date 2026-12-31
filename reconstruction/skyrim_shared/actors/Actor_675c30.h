// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetMountedBy, GetDistanceBetweenSquared: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// Actor, DecRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function675c30, ActorBase_675c30, NiPointer_675c30, g_setting207ba40_675c30, g_scale18215d4_675c30, g_player675c30, unk00: GUESS(low) STANDIN
// unk08, refCount, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../refs/BSHandleRefObject.h"

static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "refCount offset mismatch");

class ActorBase_675c30
{
public:
    virtual ~ActorBase_675c30();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ActorBase_675c30) == 0x20, "ActorBase_675c30 size mismatch");

class Actor;

struct NiPointer_675c30
{
    // Initializes a null smart pointer.
    NiPointer_675c30()
        : ptr(nullptr)
    {
    }

    // Releases the referenced actor on destruction.
    ~NiPointer_675c30();

    Actor* ptr;  // 00
};

class Actor : public ActorBase_675c30, public BSHandleRefObject
{
public:
    bool GetMountedBy(NiPointer_675c30& a_out) const;
    float GetDistanceBetweenSquared(const Actor* a_other, bool a_arg2, bool a_arg3) const;
    bool Function675c30() const;
};

// Releases the referenced actor on destruction.
inline NiPointer_675c30::~NiPointer_675c30()
{
    if (ptr) {
        ptr->DecRefCount();
    }
}

extern float g_setting207ba40_675c30;
extern const float g_scale18215d4_675c30;
extern Actor* g_player675c30;
