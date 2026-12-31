// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNodeReferences: EXE_RTTI
// NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiAVObject.h
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiAVObject.h
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiAVObject.h
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiStream_f06bd0.h
// BSNodeReferences::LinkObject, NiObject::LinkObject, NiStream::GetObjectFromLinkID, NiStream::GetNumberOfLinkIDs: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode::AttachChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray, NiTArray::Resize, nodes, items, maxItems, firstFree, count, growBy: GUESS(low)
#pragma once

#include <cstdint>
#include "NiAVObject.h"
#include "NiStream_f06bd0.h"

class NiStream;

template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();

    void Resize(std::uint32_t newSize);

    // 08
    T*            items;
    // 10
    std::uint16_t maxItems;
    std::uint16_t firstFree;
    std::uint16_t count;
    std::uint16_t growBy;
};

class BSNodeReferences : public NiObject
{
public:
    // Reads parent and child link pairs and attaches each child to its parent.
    void LinkObject(NiStream& stream) override;

    // 10
    NiTArray<NiAVObject*> nodes;
};
static_assert(sizeof(BSNodeReferences) == 0x28, "node references object size");
