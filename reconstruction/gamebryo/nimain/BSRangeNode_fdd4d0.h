// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class follows the merged BSRangeNode_fdd820.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSRangeNode, BSRangeNode::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::LoadBinary, NiStream, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// name, controllers, extra, extraDataSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of NiObjectNET, NiAVObject and NiNode in the merged NiAVObject.h, kept in one class here
// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// NiTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// lodMode, flags02, unk10A: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged NiAVObject.h
// maxExtraData, unk2C, unk3C, unk110, unk120, childrenSize: GUESS(low); as in the merged NiAVObject.h
// Functionfdd820, unk128, unk129, first, last, a_index: GUESS(low); as in the merged BSRangeNode_fdd820.h
// The merged BSRangeNode_fdd820.h is not included: its NiObject and the one of the stream header are two definitions of one class.
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

#include <cstddef>
#include "NiPoint3_331c458.h"

static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiNode : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // callee at 0xee1560

    const char*   name;                     // 010
    void*         controllers;              // 018
    void**        extra;                    // 020
    std::uint16_t extraDataSize;            // 028
    std::uint16_t maxExtraData;             // 02A
    std::uint32_t unk2C;                    // 02C
    NiNode*       parent;                   // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk3C;                    // 03C
    void*         collisionObject;          // 040
    NiTransform   local;                    // 048
    NiTransform   world;                    // 07C
    NiTransform   previousWorld;            // 0B0
    NiBound       worldBound;               // 0E4
    std::uint32_t flags;                    // 0F4
    void*         userData;                 // 0F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint8_t  lodMode;                  // 108
    std::uint8_t  flags02;                  // 109
    std::uint16_t unk10A;                   // 10A
    std::uint64_t unk110;                   // 110
    void**        children;                 // 118
    std::uint16_t unk120;                   // 120
    std::uint16_t childrenSize;             // 122
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// A node that is shown only while an index lies inside its range.
class BSRangeNode : public NiNode
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xfdd4d0

    bool Functionfdd820(std::uint8_t a_index);  // callee at 0xfdd820

    std::uint8_t unk128;  // 128
    std::uint8_t unk129;  // 129
    std::uint8_t first;   // 12A
    std::uint8_t last;    // 12B
};
static_assert(offsetof(BSRangeNode, first) == 0x12A, "BSRangeNode::first offset");
