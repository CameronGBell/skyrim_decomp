// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; partial declarations follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindFirstNiTimeControllerRecurse: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, NiRTTI::name, NiRTTI::baseRTTI, NiTimeController, NiObject, NiObject::GetRTTI, NiObject::AsNode, NiAVObject, NiAVObject::GetController, NiNode, NiNode::children, NiAVObject::name, a_rtti: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the members and slots used here
// NiObject::Unk_00, NiObject::Unk_01, NiObject::unk08, NiAVObject::unk18, NiNode::unk18, NiObjectArray2241a0, NiObjectArray2241a0::data, NiObjectArray2241a0::freeIndex, NiObjectArray2241a0::unk00, NiObjectArray2241a0::capacity, g_niTimeControllerRTTI: GUESS(low); the RTTI global is named after the class string its static initialiser passes
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class NiTimeController;

struct NiRTTI
{
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

class NiObject
{
public:
    virtual ~NiObject();                        // 00
    virtual void          Unk_01();             // 01
    virtual const NiRTTI* GetRTTI() const;      // 02
    virtual NiNode*       AsNode();             // 03

    std::uint8_t unk08[0x8];  // 08
};

class NiAVObject : public NiObject
{
public:
    NiTimeController* GetController(const NiRTTI* a_rtti) const;  // callee at 0xeeb7a0

    const char*  name;        // 10
    std::uint8_t unk18[0xF8];  // 18
};

// The child array of a node, as far as these walks read it.
struct NiObjectArray2241a0
{
    void*         unk00;      // 00
    NiAVObject**  data;       // 08
    std::uint16_t capacity;   // 10
    std::uint16_t freeIndex;  // 12
};

class NiNode : public NiAVObject
{
public:
    NiObjectArray2241a0 children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

extern const NiRTTI g_niTimeControllerRTTI;

NiTimeController* FindFirstNiTimeControllerRecurse(NiAVObject* a_object);
