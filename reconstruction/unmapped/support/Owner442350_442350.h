// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: adapted in part from the merged unit skyrim/ai/combat/Owner8ae8c0; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// Owner442350: GUESS(low) STANDIN
// LoadGame, CreateHandle17e4b0, LoadFormID_637ab0, g_emptyHandle219e55c, native, handle, position, unk10: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// BSHandleRefObject::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/refs/BSHandleRefObject.h, which names its own source
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// TESForm::LookupFormById: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/forms/TESForm.h
// BSHandleRefObject::kRefCountMask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
#pragma once

#include "../../skyrim_shared/actors/Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct ObjectRefHandle
{
    std::uint32_t native;  // 00
};

extern std::uint32_t g_emptyHandle219e55c;  // external: 0x219e55c

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    void LoadFormID_637ab0(std::uint32_t* a_formID);                                    // callee at 0x637ab0
};

static_assert(offsetof(Actor, refCount) == 0x28, "Actor::refCount offset");

void CreateHandle17e4b0(ObjectRefHandle& a_out, Actor* a_actor);  // callee at 0x17e4b0

// Owner442290 has the same members and saves what this one loads.
class Owner442350
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x442350

    ObjectRefHandle handle;       // 00
    float           position[3];  // 04
    float           unk10;        // 10
};
static_assert(offsetof(Owner442350, position) == 0x4, "Owner442350::position offset");
static_assert(offsetof(Owner442350, unk10) == 0x10, "Owner442350::unk10 offset");
