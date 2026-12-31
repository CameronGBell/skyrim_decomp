// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function7db1c0, DefaultObjects_7db1c0, StringStorage_7db1c0, FixedString_7db1c0, ActionInput_7db1c0, ActionOutput_7db1c0, ActionData_7db1c0, DerivedActionData_7db1c0, ActionManager_7db1c0, g_actionMgr_7db1c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class DefaultObjects_7db1c0
{
public:
    DefaultObjects_7db1c0();   // callee at 0x31b830
    ~DefaultObjects_7db1c0();  // dtor registered via atexit at 0x173c080

    std::uint64_t unk000[4];       // 000
    void*         objects020[372]; // 020
    bool          presentBC0[372]; // BC0
};
static_assert(offsetof(DefaultObjects_7db1c0, objects020) == 0x020, "DefaultObjects_7db1c0::objects020 offset");
static_assert(offsetof(DefaultObjects_7db1c0, presentBC0) == 0xBC0, "DefaultObjects_7db1c0::presentBC0 offset");

struct StringStorage_7db1c0
{
    ~StringStorage_7db1c0();  // callee at 0xeb1100

    const char* data00;  // 00
};
static_assert(sizeof(StringStorage_7db1c0) == 0x08, "StringStorage_7db1c0 size");

class FixedString_7db1c0
{
public:
    FixedString_7db1c0();                                              // callee at 0x1f3330
    ~FixedString_7db1c0() {}                                           // EH unwind forwarder at 0x1c69f0
    FixedString_7db1c0& Copy_eb11e0(const FixedString_7db1c0& a_rhs);  // callee at 0xeb11e0

    StringStorage_7db1c0 storage00;  // 00
};
static_assert(sizeof(FixedString_7db1c0) == 0x08, "FixedString_7db1c0 size");

class ActionInput_7db1c0
{
public:
    ActionInput_7db1c0(std::uint32_t a_source, void* a_actor, void* a_action, void* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput_7db1c0();                                                              // callee at 0x1f3900

    void*         actor08;   // 08
    void*         target10;  // 10
    void*         action18;  // 18
    std::uint32_t source20;  // 20
    std::uint32_t unk24;     // 24
};
static_assert(sizeof(ActionInput_7db1c0) == 0x28, "ActionInput_7db1c0 size");

class ActionOutput_7db1c0
{
public:
    ActionOutput_7db1c0() :
        animEvent00(),
        targetAnimEvent08(),
        result10(0),
        unk18(nullptr),
        unk20(nullptr),
        unk28(0u)
    {}

    FixedString_7db1c0 animEvent00;        // 00
    FixedString_7db1c0 targetAnimEvent08;  // 08
    std::int32_t       result10;           // 10
    std::uint32_t      unk14;              // 14
    void*              unk18;              // 18
    void*              unk20;              // 20
    std::uint32_t      unk28;              // 28
    std::uint32_t      unk2C;              // 2C
};
static_assert(sizeof(ActionOutput_7db1c0) == 0x30, "ActionOutput_7db1c0 size");

class ActionData_7db1c0 : public ActionInput_7db1c0, public ActionOutput_7db1c0
{
public:
    ActionData_7db1c0(std::uint32_t a_source, void* a_actor, void* a_action, void* a_target) :
        ActionInput_7db1c0(a_source, a_actor, a_action, a_target),
        ActionOutput_7db1c0(),
        flags58(0u)
    {}

    ~ActionData_7db1c0() override {}

    std::uint32_t flags58;  // 58
    std::uint32_t unk5C;    // 5C
};
static_assert(sizeof(ActionData_7db1c0) == 0x60, "ActionData_7db1c0 size");

class DerivedActionData_7db1c0 : public ActionData_7db1c0
{
public:
    DerivedActionData_7db1c0(std::uint32_t a_source, void* a_actor, void* a_action, void* a_target) :
        ActionData_7db1c0(a_source, a_actor, a_action, a_target)
    {}

    ~DerivedActionData_7db1c0() override = default;
    virtual void Clone();
};
static_assert(sizeof(DerivedActionData_7db1c0) == 0x60, "DerivedActionData_7db1c0 size");

class ActionManager_7db1c0
{
public:
    bool Process_66f700(ActionData_7db1c0* a_data);  // callee at 0x66f700
};

extern ActionManager_7db1c0* g_actionMgr_7db1c0;  // global at 0x3230a40

bool Function7db1c0(void* a_actor, const std::int32_t* a_defaultObjIdx, FixedString_7db1c0* a_outEvent);  // compared: 0x7db1c0
