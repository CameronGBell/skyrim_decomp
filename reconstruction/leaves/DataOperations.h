// Source exposure: binary-analysis (pinned image listing).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction by struggle387, carried forward from PR #3078.
// DataOperations, DataOperationsData: GUESS(low); names and partial layouts inferred from field accesses and control flow.
#pragma once

#include <intrin.h>
#include <cfloat>
#include <string.h>

namespace DataOperationsData
{
struct KindState
{
    unsigned char unk00[8];  // 0x00
    int kind;  // 0x08
};

struct KindEntry
{
    unsigned char unk00[26];  // 0x00
    unsigned char kind;  // 0x1A
};

struct KindTable
{
    unsigned char unk00[200];  // 0x00
    KindEntry** entries;  // 0xC8
    unsigned char unkD0[8];  // 0xD0
    unsigned count;  // 0xD8
};

struct ExtendedRow
{
    unsigned char unk00[24];  // 0x00
    unsigned values[3];  // 0x18
    unsigned char unk24[4];  // 0x24
};

struct ExtendedRows
{
    ExtendedRow* rows;  // 0x00
};

struct WideRow
{
    unsigned char unk00[16];  // 0x00
    unsigned values[3];  // 0x10
    unsigned char unk1C[4];  // 0x1C
};

struct WideRows
{
    WideRow* rows;  // 0x00
};

struct TimedRange
{
    unsigned char unk00[96];  // 0x00
    unsigned long long first;  // 0x60
    unsigned long long last;  // 0x68
    unsigned char unk70[16];  // 0x70
    float start;  // 0x80
    float end;  // 0x84
};

struct PathNode
{
    unsigned char unk00[8];  // 0x00
    unsigned key;  // 0x08
    unsigned char unk0C[12];  // 0x0C
    PathNode* parent;  // 0x18
};

struct PathPair
{
    unsigned char unk00[8];  // 0x00
    bool active;  // 0x08
    unsigned char unk09[7];  // 0x09
    const PathNode* first;  // 0x10
    unsigned firstKey;  // 0x18
    unsigned char unk1C[4];  // 0x1C
    const PathNode* second;  // 0x20
    unsigned secondKey;  // 0x28
};

struct Reference
{
    unsigned char unk00[8];  // 0x00
    long count;  // 0x08
};

struct ReferenceQueue
{
    unsigned char unk00[16];  // 0x00
    Reference* slots[128];  // 0x10
    unsigned count;  // 0x410
    unsigned write;  // 0x414
};

struct TripleBucket
{
    long long key;  // 0x00
    unsigned long long values[2];  // 0x08
};

struct TripleMap
{
    TripleBucket* buckets;  // 0x00
    unsigned flags;  // 0x08
    int mask;  // 0x0C
};

struct TaggedEntry
{
    unsigned key;  // 0x00
    unsigned char unk04[4];  // 0x04
    unsigned long long value;  // 0x08
};

struct TaggedTable
{
    unsigned char unk00[16];  // 0x00
    TaggedEntry* entries;  // 0x10
    int count;  // 0x18
};

struct PendingNode
{
    PendingNode* next;  // 0x00
    unsigned char unk08[104];  // 0x08
    unsigned serial;  // 0x70
};

struct PendingList
{
    unsigned char unk00[11208];  // 0x00
    PendingNode* head;  // 0x2BC8
    unsigned serial;  // 0x2BD0
};

struct EventSlot
{
    unsigned key;  // 0x00
    unsigned short kind;  // 0x04
    unsigned char unk06[2];  // 0x06
    unsigned value;  // 0x08
    unsigned char first;  // 0x0C
    unsigned char second;  // 0x0D
    unsigned char unk0E[2];  // 0x0E
};

struct EventQueue
{
    EventSlot slots[100];  // 0x00
    unsigned write;  // 0x640
    unsigned char unk644[4];  // 0x644
    unsigned count;  // 0x648
};

struct GridState
{
    unsigned width;  // 0x00
    unsigned height;  // 0x04
    unsigned char unk08[16];  // 0x08
    unsigned long long entries[20];  // 0x18
};

struct SizedText
{
    unsigned char unk00[48];  // 0x00
    const char* text;  // 0x30
    unsigned short length;  // 0x38
};

struct Region
{
    unsigned char unk00[8];  // 0x00
    bool active;  // 0x08
    bool visible;  // 0x09
    unsigned char unk0A[2];  // 0x0A
    float left;  // 0x0C
    float top;  // 0x10
    float right;  // 0x14
    float bottom;  // 0x18
    unsigned char unk1C[52];  // 0x1C
    unsigned key;  // 0x50
};

struct RegionHit
{
    const Region* region;  // 0x00
    unsigned char unk08[12];  // 0x08
    unsigned key;  // 0x14
};
}

class DataOperations
{
public:
    static bool SupportsMode_32f600(const DataOperationsData::KindState* state, int mode);
    static DataOperationsData::KindEntry* FindKind42_825150(const DataOperationsData::KindTable* table);
    static void ClearExtendedRows_8e3ad0(DataOperationsData::ExtendedRows* table, unsigned start, unsigned count);
    static void ClearWideRows_8e78d0(DataOperationsData::WideRows* table, unsigned start, unsigned count);
    static bool IsRangeActive_b1ba40(const DataOperationsData::TimedRange* range);
    static void SetRoots_b3b180(DataOperationsData::PathPair* pair, const DataOperationsData::PathNode* first, const DataOperationsData::PathNode* second);
    static bool PushReference_bc3ea0(DataOperationsData::ReferenceQueue* queue, DataOperationsData::Reference* const* item);
    static void InitializeTripleMap_c71290(DataOperationsData::TripleMap* map, DataOperationsData::TripleBucket* buckets, unsigned bytes);
    static int LookupTaggedValue_cc93c0(const DataOperationsData::TaggedTable* table, unsigned key, unsigned long long* value);
    static bool IsGreaterOrEqualKey_ce82f0(const unsigned* left, const unsigned* right);
    static void AppendPending_d41fc0(DataOperationsData::PendingList* list, DataOperationsData::PendingNode* node);
    static void PushEvent_ded4e0(DataOperationsData::EventQueue* queue, unsigned short kind, unsigned char first, unsigned key, unsigned value, unsigned char second);
    static DataOperationsData::GridState* InitializeGrid_e84800(DataOperationsData::GridState* grid);
    static int MapKind_12b4330(int kind);
    static bool HasText_12ec2d0(const DataOperationsData::SizedText* value);
    static bool TestRegion_1608fd0(const DataOperationsData::Region* region, const float* point, DataOperationsData::RegionHit* hit);
};
