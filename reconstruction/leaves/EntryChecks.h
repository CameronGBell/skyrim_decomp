// Source exposure: binary-analysis (pinned image); Fallout 3 (F3) was checked for resemblance after drafting.
// Adapted bodies: none. The origin check found a short helper resemblance.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles EntryCheckData::TestBit (not opened while drafting, nothing was adapted from it, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction by struggle387, carried forward from PR #3078.
// EntryChecks, EntryCheckData: GUESS(low); names and partial layouts inferred from field access and control flow.
#pragma once

#include <intrin.h>

namespace EntryCheckData
{
struct Triple
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
};

struct SizePair
{
    unsigned bytes;  // 0x00
    unsigned count;  // 0x04
};

struct GroupInfo
{
    unsigned char unk00[56];  // 0x00
    unsigned groups;  // 0x38
};

struct ScoredEntry
{
    __m128 vector;  // 0x00
    Triple point;  // 0x10
    float score;  // 0x1C
};

struct BestEntry
{
    unsigned char unk00[8];  // 0x00
    float score;  // 0x08
    unsigned char unk0C[4];  // 0x0C
    bool present;  // 0x10
    unsigned char unk11[15];  // 0x11
    ScoredEntry best;  // 0x20
};

struct IndexedSlot
{
    int index;  // 0x00
    unsigned char unk04[4];  // 0x04
};

struct SlotTable
{
    IndexedSlot* slots;  // 0x00
    unsigned countFlags;  // 0x08
    int last;  // 0x0C
};

struct Triples
{
    unsigned char unk00[8];  // 0x00
    Triple* points;  // 0x08
};

struct PointSlot
{
    int index;  // 0x00
    unsigned char unk04[24];  // 0x04
    Triple point;  // 0x1C
};

struct PointList
{
    PointSlot* slots;  // 0x00
};

union CheckValue
{
    unsigned long long key;  // 0x00
    int code;  // 0x00
};

struct ChoiceEntry
{
    unsigned char unk00[16];  // 0x00
    int kind;  // 0x10
    unsigned char unk14[4];  // 0x14
    CheckValue value;  // 0x18
};

struct BudgetEntry
{
    unsigned char unk00[16];  // 0x00
    int kind;  // 0x10
    float base;  // 0x14
    unsigned char unk18[16];  // 0x18
    float limit;  // 0x28
    float used;  // 0x2C
};

struct SwitchState
{
    unsigned char unk00[194];  // 0x00
    unsigned char enabled;  // 0xC2
    unsigned char unkC3[95];  // 0xC3
    bool disabled;  // 0x122
};

struct PointPair
{
    Triple first;  // 0x00
    Triple second;  // 0x0C
    Triple third;  // 0x18
    Triple fourth;  // 0x24
};

struct PointLink
{
    unsigned char unk00[48];  // 0x00
    PointPair* points;  // 0x30
};

struct PointOwner
{
    unsigned char unk00[96];  // 0x00
    PointLink* link;  // 0x60
};

struct Bucket32
{
    unsigned long long key;  // 0x00
    unsigned char unk08[24];  // 0x08
};

struct Bucket32Table
{
    Bucket32* buckets;  // 0x00
    unsigned flags;  // 0x08
    int last;  // 0x0C
};

struct Bucket24
{
    unsigned long long key;  // 0x00
    unsigned char unk08[16];  // 0x08
};

struct Bucket24Table
{
    Bucket24* buckets;  // 0x00
    unsigned flags;  // 0x08
    int last;  // 0x0C
};

struct ModeFlags
{
    unsigned char unk00[36];  // 0x00
    int state;  // 0x24
    unsigned char unk28[110];  // 0x28
    unsigned short flags;  // 0x96
};

struct ModeOwner
{
    unsigned char unk00[232];  // 0x00
    ModeFlags* data;  // 0xE8
};

union FloatBits
{
    float value;  // 0x00
    unsigned bits;  // 0x00
};

struct ValueSlot
{
    unsigned char unk00[16];  // 0x00
    unsigned long long value;  // 0x10
    unsigned state;  // 0x18
    unsigned char unk1C[4];  // 0x1C
};

struct ValueList
{
    ValueSlot* slots;  // 0x00
};

struct ChainEntry
{
    ChainEntry* next;  // 0x00
    unsigned kind;  // 0x08
    unsigned char unk0C[4];  // 0x0C
    unsigned long long first;  // 0x10
    unsigned long long second;  // 0x18
    unsigned flags;  // 0x20
    unsigned char unk24[4];  // 0x24
    unsigned short detail;  // 0x28
    unsigned char unk2A[6];  // 0x2A
    unsigned long long third;  // 0x30
    unsigned char unk38[16];  // 0x38
    unsigned long long fourth;  // 0x48
};

struct ChainHead
{
    ChainEntry* head;  // 0x00
    unsigned char unk08[16];  // 0x08
};

struct PairSlot
{
    unsigned long long key;  // 0x00
    unsigned long long value;  // 0x08
};

struct PairTable
{
    PairSlot* slots;  // 0x00
    unsigned char unk08[4];  // 0x08
    unsigned mask;  // 0x0C
};

struct SmallRecord
{
    unsigned element;  // 0x00
    unsigned char unk04[92];  // 0x04
};

struct SmallBuffer
{
    SmallRecord* data;  // 0x00
    SmallRecord* end;  // 0x08
    unsigned char unk10[8];  // 0x10
    unsigned long long count;  // 0x18
    SmallRecord local[1];  // 0x20
};

struct MediumRecord
{
    unsigned element;  // 0x00
    unsigned char unk04[188];  // 0x04
};

struct MediumBuffer
{
    MediumRecord* data;  // 0x00
    MediumRecord* end;  // 0x08
    unsigned char unk10[8];  // 0x10
    unsigned long long count;  // 0x18
    MediumRecord local[1];  // 0x20
};

struct LookupSlot
{
    unsigned long long key;  // 0x00
    unsigned char unk08[24];  // 0x08
};

struct LookupSlots
{
    unsigned char unk00[16];  // 0x00
    unsigned size;  // 0x10
    unsigned char unk14[4];  // 0x14
    LookupSlot slots[1];  // 0x18
};


// Tests whether the specified flag bit is set.
inline bool TestBit(unsigned flags, unsigned bit)
{
    return ((flags >> bit) & 1) != 0;
}

}

class EntryChecks
{
public:
    static EntryCheckData::SmallRecord* GetLast_14565e0(EntryCheckData::SmallBuffer* buffer);
    static EntryCheckData::MediumRecord* GetLast_1404480(EntryCheckData::MediumBuffer* buffer);
    static void GetSizes_b76d40(const EntryCheckData::GroupInfo* info, bool include, EntryCheckData::SizePair* result);
    static EntryCheckData::SmallRecord* GetEnd_1350c70(EntryCheckData::SmallBuffer* buffer);
    static void KeepLowest_cc3a50(EntryCheckData::BestEntry* result, const EntryCheckData::ScoredEntry* candidate);
    static void ResetIndices_c77d40(EntryCheckData::SlotTable* table);
    static void ClearValues_8e7910(EntryCheckData::ValueList* list, unsigned start, unsigned count);
    static void ClearPoints_15a6600(EntryCheckData::Triples* list, unsigned start, unsigned count);
    static void ResetPoints_39eb40(EntryCheckData::PointList* list, unsigned start, unsigned count);
    static bool AcceptChoice_454500(const EntryCheckData::ChoiceEntry* entry);
    static bool GetRemaining_1228840(const EntryCheckData::BudgetEntry* entry, float* result);
    static void InitBuckets_c67200(EntryCheckData::Bucket32Table* table, EntryCheckData::Bucket32* buckets, unsigned bytes);
    static void SwitchAndClear_b65880(EntryCheckData::SwitchState* state, EntryCheckData::PointOwner* owner, unsigned char enabled);
    static void InitBuckets_c78450(EntryCheckData::Bucket24Table* table, EntryCheckData::Bucket24* buckets, unsigned bytes);
    static bool CheckMode_d2bfb0(const EntryCheckData::ModeOwner* owner, unsigned mode);
    static int FindKey_1498890(const EntryCheckData::LookupSlots* list, const unsigned long long* key);
    static unsigned SelectKind_1023de0(unsigned flags);
    static int CountPairs_ac4d20(const EntryCheckData::PairTable* table, unsigned long long key, unsigned long long value);
    static unsigned EmitEdges_1019620(unsigned count, const bool* enabled, unsigned short* output);
    static EntryCheckData::ChainEntry* FindEquivalent_d47cb0(const EntryCheckData::ChainHead* chains, int index, const EntryCheckData::ChainEntry* key);
};
