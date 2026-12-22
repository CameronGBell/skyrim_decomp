// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// RefAttachTechniqueInput: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemTag, RefAttachTagScope, savedTag, RefAttachVisitor, AttachTargetData, AttachTargetNode, AttachSourceNode, VisitNodes, AttachNodes, GetTarget, ApplyExtra, AttachChild, QueryExtra, unk00, unk08, parentNode, flag124, sourceNode, targetNode, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot50, Slot51, Slot52: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemTag;

struct RefAttachTagScope
{
    explicit RefAttachTagScope(std::uint32_t a_tag)
        : savedTag(g_tlsMemTag)
    {
        g_tlsMemTag = a_tag;
    }

    ~RefAttachTagScope()
    {
        g_tlsMemTag = savedTag;
    }

    std::uint32_t savedTag;  // 0x00
};
static_assert(sizeof(RefAttachTagScope) == 0x04, "RefAttachTagScope size");

class RefAttachVisitor
{
public:
    virtual ~RefAttachVisitor() {}
};
static_assert(sizeof(RefAttachVisitor) == 0x08, "RefAttachVisitor size");

struct AttachTargetData
{
    std::uint8_t unk00[0x124];  // 0x000
    std::uint16_t flag124;      // 0x124
};
static_assert(offsetof(AttachTargetData, flag124) == 0x124, "flag124 offset");

class AttachTargetNode
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual AttachTargetData* GetTarget();

    void ApplyExtra(void* a_extra);

    std::uint8_t unk08[0x28];  // 0x08
    void* parentNode;          // 0x30
};
static_assert(offsetof(AttachTargetNode, parentNode) == 0x30, "parentNode offset");

class AttachSourceNode
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void AttachChild(AttachTargetNode* a_child, bool a_firstAvail);

    void* QueryExtra();
};

class RefAttachTechniqueInput
{
public:
    void VisitNodes(RefAttachVisitor* a_visitor);
    bool AttachNodes();  // compared: 0x1f6170

    std::uint8_t unk00[0x08];      // 0x00
    AttachSourceNode* sourceNode;  // 0x08
    AttachTargetNode* targetNode;  // 0x10
};
static_assert(offsetof(RefAttachTechniqueInput, sourceNode) == 0x08, "sourceNode offset");
static_assert(offsetof(RefAttachTechniqueInput, targetNode) == 0x10, "targetNode offset");
