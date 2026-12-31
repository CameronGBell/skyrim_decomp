// Source exposure: mixed (the pinned image listing; included thirdparty/scaleform/ScaleformHeape43af0_e43af0.h).
// Code origin: original reconstruction from the pinned image listing; pool allocator follows thirdparty/scaleform/MsgFormat_e57110.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Character_d33400, Iface_d33400, Base_d33400, NameNode_d33400, GString_d33400, Sink_d33400, MemPoolBase_d33400, StackMemPool_d33400, FormatterBase_d33400, IntFormatter_d33400, MsgFormat_d33400, GetAbsolutePath_d33400, g_dot_d33400, g_levelFormat_d33400: GUESS(low) STANDIN
// ScaleformHeape43af0, g_scaleformHeap3275ae0: declared and labelled in included ScaleformHeape43af0_e43af0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/ScaleformHeape43af0_e43af0.h"

extern const char g_dot_d33400[];          // global at 0x17f5da0
extern const char g_levelFormat_d33400[];  // global at 0x1a2a410

struct GString_d33400
{
    void Append(const char* a_text, std::size_t a_len);  // callee at 0xcfdd30
    void Clear();                                        // callee at 0xcfe280
};

struct Sink_d33400
{
    explicit Sink_d33400(GString_d33400* a_out) : kind(0), out(a_out) {}

    std::uint32_t   kind;   // 00
    GString_d33400* out;    // 08
    void*           extra;  // 10
};
static_assert(sizeof(Sink_d33400) == 0x18, "Sink_d33400 size");

struct MemPoolBase_d33400
{
    ScaleformHeape43af0* pHeap;  // 00
};

struct StackMemPool_d33400 : MemPoolBase_d33400
{
    static constexpr std::size_t kBufferSize = 512;

    void* Alloc(std::size_t a_size)
    {
        void* block;
        if (BuffSize >= a_size) {
            block = BuffPtr;
            BuffPtr = reinterpret_cast<char*>(
                ((reinterpret_cast<std::uintptr_t>(BuffPtr + a_size - 1) & ~static_cast<std::uintptr_t>(7)) + 8));
            const std::size_t used = static_cast<std::size_t>(BuffPtr - Buff);
            BuffSize = (used < kBufferSize) ? (kBufferSize - used) : 0;
        } else if (pHeap) {
            block = pHeap->AllocAligned(a_size, 8, nullptr);
        } else {
            block = g_scaleformHeap3275ae0->AllocAligned(a_size, 8, nullptr);
        }
        return block;
    }

    char        Buff[kBufferSize];  // 008
    char*       BuffPtr;            // 208
    std::size_t BuffSize;           // 210
};
static_assert(offsetof(StackMemPool_d33400, BuffPtr) == 0x208, "StackMemPool_d33400::BuffPtr offset");

class MsgFormat_d33400;

class FormatterBase_d33400
{
public:
    virtual ~FormatterBase_d33400();  // 00

    static void* operator new(std::size_t a_size, StackMemPool_d33400& a_pool) { return a_pool.Alloc(a_size); }
    static void  operator delete(void*, StackMemPool_d33400&) {}

    MsgFormat_d33400* owner;   // 08
    bool              flag10;  // 10
};
static_assert(sizeof(FormatterBase_d33400) == 0x18, "FormatterBase_d33400 size");

class IntFormatter_d33400 : public FormatterBase_d33400
{
public:
    IntFormatter_d33400(MsgFormat_d33400& a_format, std::int32_t a_value);  // callee at 0xd6fd70

    std::uint8_t unk18[0x48];  // 18
};
static_assert(sizeof(IntFormatter_d33400) == 0x60, "IntFormatter_d33400 size");

class MsgFormat_d33400
{
public:
    explicit MsgFormat_d33400(const Sink_d33400& a_sink);  // callee at 0xd70350
    ~MsgFormat_d33400();                                   // callee at 0xd70780

    void Parse(const char* a_format);                             // callee at 0xd73800
    bool NextFormatter();                                         // callee at 0xd72dd0
    void Bind(IntFormatter_d33400* a_formatter, bool a_allocated);  // callee at 0xd70d40
    void FinishFormat();                                          // callee at 0xd71e70

    void FormatInt(std::int32_t a_value)
    {
        while (NextFormatter()) {
            Bind(new (MemPool) IntFormatter_d33400(*this, a_value), true);
        }
        ++DataSize;
    }

    std::uint8_t        unk00[0x9];    // 000
    std::uint8_t        DataSize;      // 009
    std::uint8_t        unk0A[0x1D6];  // 00A
    StackMemPool_d33400 MemPool;       // 1E0
};
static_assert(offsetof(MsgFormat_d33400, DataSize) == 0x9, "MsgFormat_d33400::DataSize offset");
static_assert(offsetof(MsgFormat_d33400, MemPool) == 0x1E0, "MsgFormat_d33400::MemPool offset");

struct NameNode_d33400
{
    std::uint8_t unk00[0x10];  // 00
    const char** strPtr10;     // 10
};
static_assert(offsetof(NameNode_d33400, strPtr10) == 0x10, "NameNode_d33400::strPtr10 offset");

struct Base_d33400
{
    std::uint8_t     unk00[0xF0];    // 00
    NameNode_d33400* defaultNameF0;  // F0
};
static_assert(offsetof(Base_d33400, defaultNameF0) == 0xF0, "Base_d33400::defaultNameF0 offset");

class Iface_d33400
{
public:
    virtual void         Slot00();         // 00
    virtual void         Slot01();         // 08
    virtual std::int32_t GetType() const;  // 10
};

class Character_d33400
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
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
    virtual void Slot1A();
    virtual Base_d33400* GetBase();  // D8 (slot 27)

    NameNode_d33400* GetNameFallback();  // callee at 0xd31c90

    std::uint8_t      unk08[0x28];   // 008
    Character_d33400* parent;        // 030
    std::uint8_t      unk38[0x60];   // 038
    Iface_d33400      iface98;       // 098
    std::uint8_t      unkA0[0x30];   // 0A0
    NameNode_d33400*  nameD0;        // 0D0
    std::uint8_t      unkD8[0x230];  // 0D8
    std::int32_t      level308;      // 308
};
static_assert(offsetof(Character_d33400, parent) == 0x30, "Character_d33400::parent offset");
static_assert(offsetof(Character_d33400, iface98) == 0x98, "Character_d33400::iface98 offset");
static_assert(offsetof(Character_d33400, nameD0) == 0xD0, "Character_d33400::nameD0 offset");
static_assert(offsetof(Character_d33400, level308) == 0x308, "Character_d33400::level308 offset");

void GetAbsolutePath_d33400(Character_d33400* a_self, GString_d33400* a_out);  // compared: 0xd33400
