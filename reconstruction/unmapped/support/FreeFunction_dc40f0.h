// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// StringNode_dc40f0, StringHandle_dc40f0, StringManager_dc40f0, Value_dc40f0, ArgStackDc40f0, RefBase_dc40f0, ObjectIface_dc40f0, Object_dc40f0, GlobalContext_dc40f0, Env_dc40f0, BroadcastMessage_db8f50, g_onSetFocus1a2d7b8, Functiondc40f0: GUESS(low) STANDIN
// ReleaseNode_d0a7e0, AddRef, CreateConstString_d09b20, ToObject_d0e3b0, EnterPage_cf6b80, LeavePage_cf69d0, PushSlot, TopIndex, Drop, Push, PushNull, GetMemberRaw58, VSlot00, VSlot01, VSlot02, VSlot03, VSlot04, VSlot05, VSlot06, VSlot07, VSlot08, VSlot09, VSlot10, refCount08, refCount10, node, type00, number08, current00, pageStart08, pageEnd10, pageCount28, selectionNameB8, stringManager4F8, globalObject550, flag558, stack10, globalContextF0, unk00, unk01, unk08, unk0C, unk10, unk18, unk20, unk40, unkC0, unk500, a_delta, a_mgr, a_text, a_len, a_flags, a_character, a_other, a_env, a_count, a_value, a_strCtx, a_name, a_outValue, a_broadcaster, a_eventName, a_argCount, a_firstArgBottomIndex, a_oldFocus, a_newFocus, a_controllerIdx, slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Env_dc40f0;
struct Object_dc40f0;

// Reference-counted ActionScript string node.
struct StringNode_dc40f0
{
    void ReleaseNode_d0a7e0();  // external: 0xd0a7e0

    // Adjusts the reference count and releases the node when it hits zero.
    void AddRef(std::int32_t a_delta)
    {
        refCount10 += static_cast<std::uint32_t>(a_delta);
        if (refCount10 == 0u) {
            ReleaseNode_d0a7e0();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount10;   // 10
};
static_assert(offsetof(StringNode_dc40f0, refCount10) == 0x10, "StringNode_dc40f0::refCount10 offset");

// Allocates or looks up constant ActionScript string nodes.
struct StringManager_dc40f0
{
    StringNode_dc40f0* CreateConstString_d09b20(
        const char*   a_text,
        std::size_t   a_len,
        std::uint32_t a_flags);  // external: 0xd09b20
};

// Owning handle to an ActionScript string node.
struct StringHandle_dc40f0
{
    // Looks up a_text in a_mgr and retains the returned node.
    StringHandle_dc40f0(StringManager_dc40f0* a_mgr, const char* a_text, std::size_t a_len)
        : node(a_mgr->CreateConstString_d09b20(a_text, a_len, 0u))
    {
        ++node->refCount10;
    }

    // Releases the held string node.
    ~StringHandle_dc40f0()
    {
        node->AddRef(-1);
    }

    StringNode_dc40f0* node;  // 00
};
static_assert(sizeof(StringHandle_dc40f0) == 0x08, "StringHandle_dc40f0 size");

// ActionScript tagged value slot.
struct Value_dc40f0
{
    // Initializes an undefined value.
    Value_dc40f0() : type00(0u) {}
    explicit Value_dc40f0(double a_value)
    {
        number08 = a_value;
        type00 = 3u;
    }
    explicit Value_dc40f0(void* a_character);      // external: 0xd0bc90
    Value_dc40f0(const Value_dc40f0& a_other);     // external: 0xd0b700
    ~Value_dc40f0();                               // external: 0xd0be30

    Object_dc40f0* ToObject_d0e3b0(Env_dc40f0* a_env) const;  // external: 0xd0e3b0

    std::uint8_t  type00;    // 00
    std::uint8_t  unk01[7];  // 01
    double        number08;  // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(Value_dc40f0) == 0x20, "Value_dc40f0 size");
static_assert(offsetof(Value_dc40f0, number08) == 0x08, "Value_dc40f0::number08 offset");

// Paged ActionScript argument stack.
struct ArgStackDc40f0
{
    void EnterPage_cf6b80();  // external: 0xcf6b80
    void LeavePage_cf69d0();  // external: 0xcf69d0

    // Advances the stack pointer by one slot, entering a new page if needed.
    Value_dc40f0& PushSlot()
    {
        ++current00;
        if (current00 >= pageEnd10) {
            EnterPage_cf6b80();
        }
        return *current00;
    }

    // Returns the bottom-relative index of the current top slot.
    std::int32_t TopIndex() const
    {
        return static_cast<std::int32_t>(current00 - pageStart08) +
               static_cast<std::int32_t>((pageCount28 - 1u) * 32u);
    }

    // Destroys and pops a_count slots from the top of the stack.
    void Drop(std::uint32_t a_count)
    {
        do {
            current00->~Value_dc40f0();
            --current00;
            if (current00 < pageStart08) {
                LeavePage_cf69d0();
            }
            --a_count;
        } while (a_count != 0u);
    }

    Value_dc40f0* current00;    // 00
    Value_dc40f0* pageStart08;  // 08
    Value_dc40f0* pageEnd10;    // 10
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
    std::uint32_t pageCount28;  // 28
};
static_assert(offsetof(ArgStackDc40f0, pageEnd10) == 0x10, "ArgStackDc40f0::pageEnd10 offset");
static_assert(offsetof(ArgStackDc40f0, pageCount28) == 0x28, "ArgStackDc40f0::pageCount28 offset");

// Reference-counted base subobject preceding ObjectIface_dc40f0.
struct RefBase_dc40f0
{
    virtual ~RefBase_dc40f0();

    std::uint32_t refCount08;  // 08
    std::uint32_t unk0C;       // 0C
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
};
static_assert(sizeof(RefBase_dc40f0) == 0x20, "RefBase_dc40f0 size");

// ActionScript object interface providing raw member lookup at slot 11.
struct ObjectIface_dc40f0
{
    virtual void VSlot00();  // 00
    virtual void VSlot01();  // 08
    virtual void VSlot02();  // 10
    virtual void VSlot03();  // 18
    virtual void VSlot04();  // 20
    virtual void VSlot05();  // 28
    virtual void VSlot06();  // 30
    virtual void VSlot07();  // 38
    virtual void VSlot08();  // 40
    virtual void VSlot09();  // 48
    virtual void VSlot10();  // 50
    virtual bool GetMemberRaw58(
        void*         a_strCtx,
        const void*   a_name,
        Value_dc40f0* a_outValue);  // 58
};

// ActionScript object combining the reference-counted base and object interface.
struct Object_dc40f0 : public RefBase_dc40f0, public ObjectIface_dc40f0
{
};

// Global ActionScript context holding builtins, string manager, global object, and extension flags.
struct GlobalContext_dc40f0
{
    std::uint8_t          unk00[0xB8];       // 000
    std::uint64_t         selectionNameB8;   // 0B8
    std::uint8_t          unkC0[0x438];      // 0C0
    StringManager_dc40f0* stringManager4F8;  // 4F8
    std::uint8_t          unk500[0x50];      // 500
    Object_dc40f0*        globalObject550;   // 550
    std::uint8_t          flag558;           // 558
};
static_assert(offsetof(GlobalContext_dc40f0, selectionNameB8) == 0xB8, "GlobalContext_dc40f0::selectionNameB8 offset");
static_assert(offsetof(GlobalContext_dc40f0, stringManager4F8) == 0x4F8, "GlobalContext_dc40f0::stringManager4F8 offset");
static_assert(offsetof(GlobalContext_dc40f0, globalObject550) == 0x550, "GlobalContext_dc40f0::globalObject550 offset");
static_assert(offsetof(GlobalContext_dc40f0, flag558) == 0x558, "GlobalContext_dc40f0::flag558 offset");

// ActionScript execution environment holding the argument stack and global context pointer.
struct Env_dc40f0
{
    // Pushes an ActionScript null value onto the environment stack.
    void PushNull()
    {
        Value_dc40f0& slot = stack10.PushSlot();
        slot.type00 = 1u;
    }

    // Copy-constructs a_value into a new slot on the environment stack.
    void Push(const Value_dc40f0& a_value)
    {
        Value_dc40f0& slot = stack10.PushSlot();
        ::new (&slot) Value_dc40f0(a_value);
    }

    std::uint64_t         unk00;            // 00
    std::uint64_t         unk08;            // 08
    ArgStackDc40f0     stack10;          // 10
    std::uint8_t          unk40[0xB0];      // 40
    GlobalContext_dc40f0* globalContextF0;  // F0
};
static_assert(offsetof(Env_dc40f0, stack10) == 0x10, "Env_dc40f0::stack10 offset");
static_assert(offsetof(Env_dc40f0, globalContextF0) == 0xF0, "Env_dc40f0::globalContextF0 offset");

// Event name string stored in read-only data.
extern const char g_onSetFocus1a2d7b8[];  // data at 0x1a2d7b8

// Broadcasts an ActionScript message to listeners registered on a_broadcaster.
bool BroadcastMessage_db8f50(
    Env_dc40f0*                a_env,
    ObjectIface_dc40f0*        a_broadcaster,
    const StringHandle_dc40f0& a_eventName,
    std::uint32_t              a_argCount,
    std::int32_t               a_firstArgBottomIndex);  // external: 0xdb8f50

// Broadcasts a focus-change event through the global Selection object.
void Functiondc40f0(
    Env_dc40f0*   a_env,
    void*         a_oldFocus,
    void*         a_newFocus,
    std::uint32_t a_controllerIdx);  // compared: 0xdc40f0
