// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyObject: EXE_RTTI; the merged SkyObject_41a180.h holds the node as a plain counted object, and this function sets flags of the node
// SkyObject::Unk_02, SkyObject::root, NiNode, NiNode::AttachChild, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the flags and the table slot the function uses
// NiNode::NiNode: CRASHLOGGER_PDB(59818@2026.10.24); the constructor at 0xee1940
// NiAVObject::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::kFlag02, NiAVObject::kFlag20: GUESS(low)
// SkyObject::GetRoot, NiNode::operator new, NiNodeChildren41a210, NiNodeChildren41a210::~NiNodeChildren41a210, NiAVObject::unk10, NiAVObject::unkF8, NiAVObject::Slot02, a_parent, a_child, a_firstAvail, a_arrBufLen, a_size: GUESS(low)
// NiPointer, NiRefObject: from the merged header gamebryo/nimain/NiPointer.h, labelled there
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: from the merged header bscore/MemoryManager.h, labelled there
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:32 resembles NiNode::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiNode::children, NiNodeChildren41a210::data, NiNodeChildren41a210::capacity, NiNodeChildren41a210::freeIdx, NiNodeChildren41a210::size, NiNodeChildren41a210::growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); after NiTObjectArray
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

class NiAVObject : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34

    static constexpr std::uint32_t kFlag02 = 1u << 1;
    static constexpr std::uint32_t kFlag20 = 1u << 5;

    std::uint8_t  unk10[0xE4];  // 10
    std::uint32_t flags;        // F4
    std::uint8_t  unkF8[0x18];  // F8
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// The array a node keeps its children in.
class NiNodeChildren41a210
{
public:
    virtual ~NiNodeChildren41a210();  // 00

    NiAVObject**  data;        // 08
    std::uint16_t capacity;    // 10
    std::uint16_t freeIdx;     // 12
    std::uint16_t size;        // 14
    std::uint16_t growthSize;  // 16
};
static_assert(sizeof(NiNodeChildren41a210) == 0x18, "NiNodeChildren41a210 size");

class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint16_t a_arrBufLen);  // external: 0xee1940

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35

    NiNodeChildren41a210 children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class SkyObject
{
public:
    virtual ~SkyObject();                   // 00
    virtual NiNode* GetRoot();              // 01
    virtual void Unk_02(NiNode* a_parent);  // 02, compared: 0x41a210

    NiPointer<NiNode> root;  // 08
};
static_assert(sizeof(SkyObject) == 0x10, "SkyObject size");
