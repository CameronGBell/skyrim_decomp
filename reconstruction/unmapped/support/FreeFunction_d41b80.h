// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond41b80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ASStringNode_d41b80
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount10;   // 10
    std::uint32_t hash14;       // 14
};
static_assert(offsetof(ASStringNode_d41b80, refCount10) == 0x10, "ASStringNode_d41b80::refCount10");
static_assert(offsetof(ASStringNode_d41b80, hash14) == 0x14, "ASStringNode_d41b80::hash14");

struct ASString_d41b80
{
    ASStringNode_d41b80* node00;  // 00
};

struct Primary_d41b80
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t flags10;      // 10
};
static_assert(offsetof(Primary_d41b80, flags10) == 0x10, "Primary_d41b80::flags10");

struct Shared_d41b80
{
    std::int32_t refCount00;  // 00
};

struct FuncRef_d41b80
{
    void*        obj00;    // 00
    void*        sub08;    // 08
    std::uint8_t flags10;  // 10
};
static_assert(offsetof(FuncRef_d41b80, sub08) == 0x08, "FuncRef_d41b80::sub08");
static_assert(offsetof(FuncRef_d41b80, flags10) == 0x10, "FuncRef_d41b80::flags10");
static_assert(sizeof(FuncRef_d41b80) == 0x18, "FuncRef_d41b80 size");

struct Record_d41b80
{
    Primary_d41b80* primary00;  // 00
    Shared_d41b80*  shared08;   // 08
    FuncRef_d41b80  funcRef10;  // 10
};
static_assert(offsetof(Record_d41b80, shared08) == 0x08, "Record_d41b80::shared08");
static_assert(offsetof(Record_d41b80, funcRef10) == 0x10, "Record_d41b80::funcRef10");
static_assert(sizeof(Record_d41b80) == 0x28, "Record_d41b80 size");

struct NodeRef_d41b80
{
    const ASString_d41b80* key00;    // 00
    const Record_d41b80*   value08;  // 08
};
static_assert(offsetof(NodeRef_d41b80, value08) == 0x08, "NodeRef_d41b80::value08");

struct Pair_d41b80
{
    ASStringNode_d41b80* key00;    // 00
    Record_d41b80        value08;  // 08
};
static_assert(offsetof(Pair_d41b80, value08) == 0x08, "Pair_d41b80::value08");

struct Bucket_d41b80
{
    std::intptr_t nextInChain00;  // 00
    Pair_d41b80   pair08;         // 08
};
static_assert(offsetof(Bucket_d41b80, pair08) == 0x08, "Bucket_d41b80::pair08");
static_assert(sizeof(Bucket_d41b80) == 0x38, "Bucket_d41b80 size");

struct Table_d41b80
{
    std::uint64_t entryCount00;  // 00
    std::uint64_t sizeMask08;    // 08
    Bucket_d41b80 entries10[1];  // 10
};
static_assert(offsetof(Table_d41b80, sizeMask08) == 0x08, "Table_d41b80::sizeMask08");
static_assert(offsetof(Table_d41b80, entries10) == 0x10, "Table_d41b80::entries10");

struct Map_d41b80
{
    Table_d41b80* table00;  // 00

    inline std::intptr_t FindIndexCore(ASStringNode_d41b80* a_node, std::size_t a_hashValue) const
    {
        Table_d41b80* table = table00;
        if (table == nullptr) {
            return -1;
        }

        const std::size_t mask = table->sizeMask08;
        const std::size_t naturalIdx = a_hashValue & mask;
        std::intptr_t     cur = static_cast<std::intptr_t>(naturalIdx);
        Bucket_d41b80*    entry = &table->entries10[cur];

        if (entry->nextInChain00 == -2 || (entry->pair08.key00->hash14 & mask) != naturalIdx) {
            return -1;
        }

        for (;;) {
            if ((entry->pair08.key00->hash14 & mask) == naturalIdx && entry->pair08.key00 == a_node) {
                return cur;
            }
            cur = entry->nextInChain00;
            if (cur == -1) {
                return -1;
            }
            entry = &table->entries10[cur];
        }
    }
};

class Heap_d41b80
{
public:
    virtual void  Slot00() = 0;
    virtual void  Slot01() = 0;
    virtual void  Slot02() = 0;
    virtual void  Slot03() = 0;
    virtual void  Slot04() = 0;
    virtual void  Slot05() = 0;
    virtual void  Slot06() = 0;
    virtual void  Slot07() = 0;
    virtual void  Slot08() = 0;
    virtual void  Slot09() = 0;
    virtual void* Alloc(std::size_t a_size, std::size_t a_align) = 0;  // 0A (+0x50)
};

struct Owner_d41b80
{
    std::uint8_t unk00[0x24D0];  // 0000
    Map_d41b80*  map24D0;        // 24D0
};
static_assert(offsetof(Owner_d41b80, map24D0) == 0x24D0, "Owner_d41b80::map24D0");

extern Heap_d41b80* g_globalHeap_d41b80;  // target: 0x3275ae0

void          Functiond16820(FuncRef_d41b80* a_self, const FuncRef_d41b80* a_rhs);  // target: 0xd16820
void          ReleaseStringNode_d41b80(ASStringNode_d41b80* a_node);                // target: 0xd0a7e0
Record_d41b80* Functiond404f0(Record_d41b80* a_dst, const Record_d41b80* a_src);    // target: 0xd404f0
void          Functiond3d460(Map_d41b80* a_map, void* a_memAddr, const NodeRef_d41b80* a_ref, std::size_t a_hashValue);  // target: 0xd3d460
void          Functiond40430(Record_d41b80* a_record);                              // target: 0xd40430

void Functiond41b80(Owner_d41b80* a_self, const ASString_d41b80* a_key, Shared_d41b80* a_shared,
                    Primary_d41b80* a_primary, const FuncRef_d41b80* a_funcRef);  // compared: 0xd41b80
