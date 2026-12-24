// Source exposure: binary-analysis (pinned image).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction by struggle387, carried forward from PR #3078.
// RangeOperations, RangeOperationsData: GUESS(low); names and partial layouts inferred from field use and control flow.

#pragma once

namespace RangeOperationsData
{
using UInt = unsigned int;
using Word = unsigned short;
using Byte = unsigned char;
using Size = unsigned long long;

struct RangeXY
{
    float x;  // 0x00
    float y;  // 0x04
};

struct RangeLink
{
    RangeLink* next;  // 0x00
};

struct RangePair
{
    Size key;  // 0x00
    Size value;  // 0x08
};

struct RangePoint
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
};

struct RangeBucket
{
    long long key;  // 0x00
    Size value;  // 0x08
    Size next;  // 0x10
};

struct RangeBuckets
{
    RangeBucket* data;  // 0x00
    UInt flagsAndCount;  // 0x08
    int last;  // 0x0C
};

struct RangeChain
{
    RangeLink* head;  // 0x00
    RangeLink* tail;  // 0x08
};

struct RangeOrigin
{
    unsigned char unk00[32];  // 0x00
    RangeLink root;  // 0x20
};

struct RangeScan
{
    Size history[4];  // 0x00
    RangeLink* first;  // 0x20
    RangeLink* last;  // 0x28
    Size index;  // 0x30
    RangeOrigin* owner;  // 0x38
    Size count;  // 0x40
};

struct RangeLookup
{
    unsigned char unk00[88];  // 0x00
    RangePair** begin;  // 0x58
    RangePair** end;  // 0x60
};

struct RangeString
{
    wchar_t* text;  // 0x00
    Word length;  // 0x08
};

struct RangePoints
{
    RangePoint* data;  // 0x00
};

struct RangeToggle
{
    unsigned char unk00[194];  // 0x00
    Byte enabled;  // 0xC2
    unsigned char unkC3[23];  // 0xC3
    bool disabled;  // 0xDA
};

struct RangeParent
{
    unsigned char unk00[48];  // 0x00
    RangeChain* chain;  // 0x30
};

struct RangeContext
{
    unsigned char unk00[96];  // 0x00
    RangeParent* parent;  // 0x60
};

struct RangeKey
{
    UInt low;  // 0x00
    UInt middle;  // 0x04
    UInt high;  // 0x08
};

struct RangeToken
{
    UInt first;  // 0x00
    UInt last;  // 0x04
    Word tag;  // 0x08
    Byte flags;  // 0x0A
};

struct RangeTokens
{
    RangeToken* data;  // 0x00
};

struct RangeItem
{
    UInt id;  // 0x00
    unsigned char unk04[4];  // 0x04
    RangeLink* link;  // 0x08
};

struct RangeIndex
{
    unsigned char unk00[8];  // 0x00
    RangeItem* data;  // 0x08
    int count;  // 0x10
};

struct RangeNode
{
    RangeNode* next;  // 0x00
    unsigned char unk08[16];  // 0x08
    Size count;  // 0x18
};

struct RangePool
{
    RangeLink* freeList;  // 0x00
    Size stride;  // 0x08
    unsigned char unk10[16];  // 0x10
    RangeNode* blocks;  // 0x20
    unsigned char unk28[24];  // 0x28
    Byte* begin;  // 0x40
    Byte* end;  // 0x48
};

struct RangeRandom
{
    UInt words[8];  // 0x00
    UInt carry;  // 0x20
    UInt index;  // 0x24
};

struct RangeDivisorEntry
{
    unsigned char unk00[16];  // 0x00
    UInt count;  // 0x10
    unsigned char unk14[4];  // 0x14
    Size total;  // 0x18
};

struct RangeStatistics
{
    unsigned char unk00[16];  // 0x00
    RangeDivisorEntry* entries;  // 0x10
    Size count;  // 0x18
};

struct RangeHash
{
    RangePair* data;  // 0x00
    unsigned char unk08[4];  // 0x08
    UInt mask;  // 0x0C
};

struct RangeSelection
{
    unsigned char unk00[440];  // 0x00
    UInt* ids;  // 0x1B8
    unsigned char unk1C0[8];  // 0x1C0
    UInt count;  // 0x1C8
    unsigned char unk1CC[4];  // 0x1CC
    UInt selected;  // 0x1D0
};

struct RangeIdentity
{
    unsigned char unk00[64];  // 0x00
    Size id;  // 0x40
};

struct RangeVector
{
    float unk00;
    float unk04;
    float unk08;
    float unk0c;
};

struct RangeAxes
{
    RangeVector axis00;
    RangeVector axis10;
    RangeVector axis20;
};

struct RangeFrame
{
    RangeAxes basis;  // 0x00
    RangeVector origin;  // 0x30
};

struct RangeTransform
{
    unsigned char unk00[240];  // 0x00
    RangeFrame frame;  // 0xF0
};

struct RangeTransformRef
{
    unsigned char unk00[16];  // 0x00
    RangeTransform* transform;  // 0x10
};

struct RangeScene
{
    unsigned char unk00[1424];  // 0x00
    RangeTransformRef* ref;  // 0x590
};

struct RangeCounters
{
    unsigned char unk00[280];  // 0x00
    Size counts[6];  // 0x118
    unsigned char unk148[16];  // 0x148
    Size first;  // 0x158
    Size last;  // 0x160
};

struct RangeCounterRef
{
    unsigned char unk00[8];  // 0x00
    RangeCounters* counters;  // 0x08
};

struct RangeBand
{
    unsigned char unk00[8];  // 0x00
    UInt band;  // 0x08
};

struct RangePagedPoints
{
    unsigned char unk00[8];  // 0x00
    Size count;  // 0x08
    unsigned char unk10[16];  // 0x10
    RangeXY** pages;  // 0x20
};

struct RangeList
{
    unsigned char unk00[16];  // 0x00
    Size* data;  // 0x10
    unsigned char unk18[8];  // 0x18
    UInt count;  // 0x20
};
}

class RangeOperations
{
public:
    static bool SelectById_4f1090(
        RangeOperationsData::RangeSelection* list, const RangeOperationsData::RangeIdentity* item);
    static void ClearCounters_728750(RangeOperationsData::RangeCounterRef* ref);
    static void ClearTokens_822ce0(
        RangeOperationsData::RangeTokens* tokens, RangeOperationsData::UInt start,
        RangeOperationsData::UInt count);
    static int LookupLink_ab7470(
        const RangeOperationsData::RangeIndex* index, RangeOperationsData::UInt id,
        RangeOperationsData::RangeLink** result);
    static RangeOperationsData::Size CountEntries_abc130(const RangeOperationsData::RangePool* pool);
    static RangeOperationsData::UInt CountPairs_ac4de0(
        const RangeOperationsData::RangeHash* table, RangeOperationsData::Size key,
        RangeOperationsData::Size value);
    static void SetToggle_b64c60(
        RangeOperationsData::RangeToggle* state, RangeOperationsData::RangeContext* context,
        RangeOperationsData::Byte enabled);
    static void ClearBuckets_b71080(RangeOperationsData::RangeBuckets* buckets);
    static void InitEmptyBuckets_b71370(
        RangeOperationsData::RangeBuckets* map, RangeOperationsData::RangeBucket* storage,
        RangeOperationsData::UInt bytes);
    static void InitBucketMap_cbf350(
        RangeOperationsData::RangeBuckets* map, RangeOperationsData::RangeBucket* storage,
        RangeOperationsData::UInt bytes);
    static RangeOperationsData::RangeScan* StartScan_e405b0(
        RangeOperationsData::RangeOrigin* owner, RangeOperationsData::RangeScan* scan);
    static RangeOperationsData::UInt NextRandom_e56eb0(RangeOperationsData::RangeRandom* state);
    static RangeOperationsData::RangeStatistics* DivideTotals_e59740(
        RangeOperationsData::RangeStatistics* stats, RangeOperationsData::UInt divisor);
    static void TransformPoints_e63630(
        RangeOperationsData::RangePagedPoints* points, float sx, float sy, float dx, float dy);
    static bool KeyLess_ed4040(
        const RangeOperationsData::RangeKey* left, const RangeOperationsData::RangeKey* right);
    static void CopyFrame_1098a30(
        const RangeOperationsData::RangeScene* scene, RangeOperationsData::RangeFrame* output);
    static RangeOperationsData::Size GetLength_117f480(const RangeOperationsData::RangeString* string);
    static RangeOperationsData::UInt FindIndex_11d2f10(
        const RangeOperationsData::RangeList* list, RangeOperationsData::Size value);
    static void SetBand_13e2300(RangeOperationsData::RangeBand* range, int value);
    static void ClearPoints_15a6640(
        RangeOperationsData::RangePoints* points, RangeOperationsData::UInt start,
        RangeOperationsData::UInt count);
    static RangeOperationsData::RangePair* FindPair_15f9340(
        const RangeOperationsData::RangeLookup* table, RangeOperationsData::Size key);
};
