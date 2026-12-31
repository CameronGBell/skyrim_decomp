// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSValueNode, BSNiNode, NiNode, NiAVObject, NiObjectNET, NiObject, NiRefObject: EXE_RTTI
// BSNiNode::BSNiNode, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSValueNode::CreateObject, MemoryManager, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager, refCount, unk0C, unk10, valueParsed, attachedSystem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nianimation/NiRefObject_f103c0.h"

class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

class NiNode : public NiAVObject
{
};

class BSNiNode : public NiNode
{
public:
    BSNiNode();

    // 10
    std::uint8_t unk10[0x118];
};
static_assert(0x128 == sizeof(BSNiNode), "the value node's own members start here");

class BSValueNode : public BSNiNode
{
public:
    BSValueNode()
    {
        attachedSystem = nullptr;
        value = 0;
        valueParsed = false;
    }
    ~BSValueNode() override;

    // Builds an empty value node for the stream loader.
    static NiObject* CreateObject();

    // 128
    bool valueParsed;
    // 12C
    std::int32_t value;
    // 130
    void* attachedSystem;
};
static_assert(0x138 == sizeof(BSValueNode), "the allocation size the factory requests");
