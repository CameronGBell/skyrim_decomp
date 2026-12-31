// Source exposure: mixed (the pinned image listing; Fallout 4 PDB name and Fallout 3 sibling source through bscore/AutoMemContext.h).
// Code origin: written from the pinned image listing; AutoMemContext comes from bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Function1178610, MemoryManager_1178610, FixedString_1178610, UIMessage_1178610, MessagePipe_1178610, UIQueue_1178610, UIStrings_1178610, Array20_1178610, Manager_1178610, GetEmptyString_1178610, GetManager_11784f0, g_memoryManager_1178610, g_memoryInit_1178610, g_flagA_1178610, g_flagB_1178610, g_uiStrings_1178610, g_uiQueue_1178610: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

// Engine heap manager providing Allocate at 0xcde250 and one-time init at 0xcde810.
struct MemoryManager_1178610
{
    void  Init_cde810(std::uint32_t* a_state);                                         // callee: 0xcde810
    void* Allocate_cde250(std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // callee: 0xcde250
};

extern MemoryManager_1178610 g_memoryManager_1178610;  // data: 0x369a810
extern std::uint32_t         g_memoryInit_1178610;     // data: 0x369ac98

// Interned string handle copy-constructed by 0xeb1040, assigned by 0xeb11e0, and destroyed by 0xeb1100.
struct FixedString_1178610
{
    FixedString_1178610(const FixedString_1178610& a_other);  // callee: 0xeb1040
    ~FixedString_1178610();                                   // callee: 0xeb1100

    void Copy(const FixedString_1178610& a_other);  // callee: 0xeb11e0

    const char* data00;  // 00
};
static_assert(sizeof(FixedString_1178610) == 0x08, "FixedString_1178610 size");

// Returns the shared empty interned string at 0x17eed0.
const FixedString_1178610& GetEmptyString_1178610();  // callee: 0x17eed0

// 0x20-byte UI queue message allocated either from the inline pool or via the engine heap.
struct UIMessage_1178610
{
    UIMessage_1178610() :
        menu00(GetEmptyString_1178610()),
        type08(0xEu),
        data10(nullptr),
        isPooled18(true)
    {
    }

    static void* operator new(std::size_t a_size)
    {
        if (g_memoryInit_1178610 != 2u) {
            g_memoryManager_1178610.Init_cde810(&g_memoryInit_1178610);
        }
        return g_memoryManager_1178610.Allocate_cde250(a_size, 0u, false);
    }

    FixedString_1178610 menu00;      // 00
    std::uint32_t       type08;      // 08
    void*               data10;      // 10
    bool                isPooled18;  // 18
};
static_assert(offsetof(UIMessage_1178610, type08) == 0x08, "UIMessage_1178610::type08");
static_assert(offsetof(UIMessage_1178610, data10) == 0x10, "UIMessage_1178610::data10");
static_assert(offsetof(UIMessage_1178610, isPooled18) == 0x18, "UIMessage_1178610::isPooled18");
static_assert(sizeof(UIMessage_1178610) == 0x20, "UIMessage_1178610 size");

// Virtual message sink embedded at offset 0x08 of UIQueue_1178610.
struct MessagePipe_1178610
{
    virtual void VFunc00();
    virtual bool Push(UIMessage_1178610** a_msg);  // slot 1 (+0x08)
};

// UI message queue holding a virtual sink at +0x08, pool counter at +0x378, and 64 pooled slots at +0x380.
struct UIQueue_1178610
{
    void AddMessage(const FixedString_1178610& a_menu, std::uint32_t a_type, void* a_data)
    {
        if (poolUsed378 < 0x40u) {
            UIMessage_1178610& slot = pool380[poolUsed378];
            slot.menu00.Copy(a_menu);
            slot.type08 = a_type;
            slot.data10 = a_data;
            slot.isPooled18 = true;
            UIMessage_1178610* ptr = &pool380[poolUsed378];
            pipe08.Push(&ptr);
            ++poolUsed378;
        } else {
            UIMessage_1178610* msg = new UIMessage_1178610();
            UIMessage_1178610* queued = msg;
            msg->menu00.Copy(a_menu);
            msg->type08 = a_type;
            msg->data10 = a_data;
            msg->isPooled18 = false;
            if (!pipe08.Push(&queued)) {
                delete queued;
            }
        }
    }

    std::uint64_t       unk00;        // 000
    MessagePipe_1178610 pipe08;       // 008
    std::uint8_t        unk10[0x368]; // 010
    std::uint32_t       poolUsed378;  // 378
    UIMessage_1178610   pool380[64];  // 380
};
static_assert(offsetof(UIQueue_1178610, pipe08) == 0x08, "UIQueue_1178610::pipe08");
static_assert(offsetof(UIQueue_1178610, poolUsed378) == 0x378, "UIQueue_1178610::poolUsed378");
static_assert(offsetof(UIQueue_1178610, pool380) == 0x380, "UIQueue_1178610::pool380");

// Interface string table holding the target menu name at offset 0x108.
struct UIStrings_1178610
{
    std::uint8_t        unk000[0x108];  // 000
    FixedString_1178610 menuName108;    // 108
};
static_assert(offsetof(UIStrings_1178610, menuName108) == 0x108, "UIStrings_1178610::menuName108");

// Array subobject at offset 0x20 of Manager_1178610 cleared via 0xce0ed0.
struct Array20_1178610
{
    void Free_ce0ed0();  // callee: 0xce0ed0

    void Clear()
    {
        if (data00 != nullptr) {
            Free_ce0ed0();
            size10 = 0;
        }
    }

    void*         data00;  // 00
    std::uint64_t unk08;   // 08
    std::uint32_t size10;  // 10
};
static_assert(offsetof(Array20_1178610, size10) == 0x10, "Array20_1178610::size10");

// Manager singleton returned by 0x11784f0 and reset by 0x11795a0.
struct Manager_1178610
{
    void Reset_11795a0();  // callee: 0x11795a0

    void ClearArray()
    {
        Array20_1178610& arr = array20;
        arr.Clear();
    }

    std::uint8_t    unk00[0x20];  // 00
    Array20_1178610 array20;      // 20
};
static_assert(offsetof(Manager_1178610, array20) == 0x20, "Manager_1178610::array20");

// Returns the manager singleton at 0x11784f0.
Manager_1178610* GetManager_11784f0(bool a_create);  // callee: 0x11784f0

extern bool              g_flagA_1178610;      // data: 0x333c578
extern bool              g_flagB_1178610;      // data: 0x333c579
extern UIStrings_1178610* g_uiStrings_1178610;  // data: 0x21a05c8
extern UIQueue_1178610*   g_uiQueue_1178610;    // data: 0x21a05c0

// Clears and resets the manager singleton under memory context 6, then queues a UI menu message.
void Function1178610();
