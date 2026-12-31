// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function8760c0, g_combatThread8760c0_tls_0x6a0, g_val1_8760c0, g_val2_8760c0, g_gameTime_8760c0, g_key_8760c0, Timer_8760c0, Crc32_8760c0, Entry_8760c0, Table_8760c0, BufferSlot_8760c0, Buffer_8760c0, Blackboard_8760c0, Context_8760c0, Controller_8760c0, Thread_8760c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Timer_8760c0
{
    Timer_8760c0() :
        start00(0.0f),
        duration04(0.0f)
    {}

    Timer_8760c0(float a_start, float a_duration) :
        start00(a_start),
        duration04(a_duration)
    {}

    float start00;     // 00
    float duration04;  // 04
};
static_assert(sizeof(Timer_8760c0) == 0x8, "Timer_8760c0 size");

struct Crc32_8760c0
{
    explicit Crc32_8760c0(const void* a_key);  // callee at 0xce25f0

    std::uint32_t value00;  // 00
};

struct Entry_8760c0
{
    const void*   key00;     // 00
    std::uint32_t offset08;  // 08
    std::uint32_t unk0C;     // 0C
    Entry_8760c0* next10;    // 10
};
static_assert(offsetof(Entry_8760c0, offset08) == 0x08, "Entry_8760c0::offset08 offset");
static_assert(offsetof(Entry_8760c0, next10) == 0x10, "Entry_8760c0::next10 offset");
static_assert(sizeof(Entry_8760c0) == 0x18, "Entry_8760c0 size");

struct Table_8760c0
{
    bool Find(const void* a_key, std::uint32_t& a_offset) const
    {
        const Crc32_8760c0 hash(a_key);
        if (entries20) {
            const Entry_8760c0* entry = &entries20[hash.value00 & (capacity04 - 1)];
            if (entry->next10) {
                do {
                    if (entry->key00 == a_key) {
                        a_offset = entry->offset08;
                        return true;
                    }
                    entry = entry->next10;
                } while (entry != sentinel10);
            }
        }
        return false;
    }

    void Insert(const void* a_key, std::uint32_t a_offset)
    {
        bool replaced;
        InsertImpl(a_key, a_offset, &replaced);
    }

    bool InsertImpl(const void* const& a_key, const std::uint32_t& a_offset, bool* a_replaced);  // callee at 0x5644c0

    std::uint32_t unk00;       // 00
    std::uint32_t capacity04;  // 04
    std::uint32_t freeCount08; // 08
    std::uint32_t lastFree0C;  // 0C
    Entry_8760c0* sentinel10;  // 10
    std::uint64_t unk18;       // 18
    Entry_8760c0* entries20;   // 20
};
static_assert(offsetof(Table_8760c0, capacity04) == 0x04, "Table_8760c0::capacity04 offset");
static_assert(offsetof(Table_8760c0, sentinel10) == 0x10, "Table_8760c0::sentinel10 offset");
static_assert(offsetof(Table_8760c0, entries20) == 0x20, "Table_8760c0::entries20 offset");
static_assert(sizeof(Table_8760c0) == 0x28, "Table_8760c0 size");

struct Buffer_8760c0;

struct BufferSlot_8760c0
{
    Buffer_8760c0* buffer00;  // 00
    std::uint32_t  offset08;  // 08
    std::uint32_t  unk0C;     // 0C
};
static_assert(offsetof(BufferSlot_8760c0, offset08) == 0x08, "BufferSlot_8760c0::offset08 offset");
static_assert(sizeof(BufferSlot_8760c0) == 0x10, "BufferSlot_8760c0 size");

struct Buffer_8760c0
{
    BufferSlot_8760c0 AllocateSlot(std::uint32_t a_size);  // callee at 0x55f110

    std::uint8_t* data00;      // 00
    std::uint32_t capacity08;  // 08
    std::uint32_t used0C;      // 0C
};
static_assert(sizeof(Buffer_8760c0) == 0x10, "Buffer_8760c0 size");

struct Blackboard_8760c0
{
    template <class T>
    void SetValue(const void* a_key, const T& a_value)
    {
        std::uint32_t offset;
        if (!table08.Find(a_key, offset)) {
            const BufferSlot_8760c0 slot = buffer30.AllocateSlot(sizeof(T));
            offset = slot.offset08;
            ::new (buffer30.data00 + offset) T;
            table08.Insert(a_key, offset);
        }
        *reinterpret_cast<T*>(buffer30.data00 + offset) = a_value;
    }

    std::uint64_t unk00;     // 00
    Table_8760c0  table08;   // 08
    Buffer_8760c0 buffer30;  // 30
};
static_assert(offsetof(Blackboard_8760c0, table08) == 0x08, "Blackboard_8760c0::table08 offset");
static_assert(offsetof(Blackboard_8760c0, buffer30) == 0x30, "Blackboard_8760c0::buffer30 offset");

struct Context_8760c0
{
    std::uint8_t       unk00[0x18];   // 00
    Blackboard_8760c0* blackboard18;  // 18
};
static_assert(offsetof(Context_8760c0, blackboard18) == 0x18, "Context_8760c0::blackboard18 offset");

struct Controller_8760c0
{
    std::uint8_t    unk00[0x20];  // 00
    Context_8760c0* context20;    // 20
};
static_assert(offsetof(Controller_8760c0, context20) == 0x20, "Controller_8760c0::context20 offset");

struct Thread_8760c0
{
    std::uint8_t       unk000[0x138];  // 000
    void*              node138;        // 138
    void*              node140;        // 140
    std::uint32_t      flag148;        // 148
    std::uint8_t       unk14C[0xC];    // 14C
    Controller_8760c0* controller158;  // 158
};
static_assert(offsetof(Thread_8760c0, node138) == 0x138, "Thread_8760c0::node138 offset");
static_assert(offsetof(Thread_8760c0, node140) == 0x140, "Thread_8760c0::node140 offset");
static_assert(offsetof(Thread_8760c0, flag148) == 0x148, "Thread_8760c0::flag148 offset");
static_assert(offsetof(Thread_8760c0, controller158) == 0x158, "Thread_8760c0::controller158 offset");

extern __declspec(thread) Thread_8760c0* g_combatThread8760c0_tls_0x6a0;
extern float                             g_val1_8760c0;
extern float                             g_val2_8760c0;
extern float                             g_gameTime_8760c0;
extern std::uint64_t                     g_key_8760c0;

void Function8760c0(void* a_arg1);
