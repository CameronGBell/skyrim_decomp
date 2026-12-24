// Source exposure: binary-analysis (pinned image listing).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction by struggle387, carried forward from PR #3078.
// ItemQueries, ItemQueryData: GUESS(low); names and partial types inferred from field access and control flow.
#pragma once

namespace ItemQueryData
{
struct Item;

struct Quad
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct QueryOwner
{
    unsigned char unk00[152];  // 00-97
    bool active;  // 98
};

struct ActiveQuery
{
    QueryOwner* owner;  // 00
    Item* item;  // 08
    bool active;  // 10
    unsigned char unk11[19];  // 11-23
    float values[4];  // 24
    float threshold;  // 34
    float scale;  // 38
};

struct QuadGroup
{
    Quad row00;
    Quad row10;
    Quad row20;
    Quad row30;
    Quad row40;
    Quad row50;
};

struct GroupBuffer
{
    QuadGroup* begin;  // 00
    QuadGroup* end;  // 08
    unsigned char unk10[8];  // 10-17
    unsigned long long count;  // 18
    QuadGroup local[1];  // 20
};

struct PointerBuffer
{
    Item** begin;  // 00
    Item** end;  // 08
    unsigned char unk10[8];  // 10-17
    unsigned long long count;  // 18
    Item* local[1];  // 20
};

struct OptionBits
{
    unsigned char unk00[24];  // 00-17
    unsigned short flags;  // 18
};

struct Point2D
{
    float x;  // 00
    float y;  // 04
};

struct StateValues
{
    unsigned char unk00[48];  // 00-2F
    int* values;  // 30
    int count;  // 38
    unsigned char unk3C[4];  // 3C-3F
    bool dirty;  // 40
};

struct IndexRow
{
    int index;  // 00
    unsigned first;  // 04
    unsigned second;  // 08
};

struct IndexTable
{
    IndexRow* rows;  // 00
};

struct ResultRow
{
    Item* item;  // 00
    Item* result;  // 08
    unsigned count;  // 10
};

struct ResultTable
{
    ResultRow* rows;  // 00
};

struct LinkRow
{
    unsigned flags;  // 00
    unsigned char unk04[4];  // 04-07
    Item* first;  // 08
    Item* second;  // 10
};

struct LinkTable
{
    unsigned char unk00[8];  // 00-07
    LinkRow* rows;  // 08
};

struct ResultPair
{
    unsigned char unk00[16];  // 00-0F
    Item* first;  // 10
    unsigned firstCount;  // 18
    unsigned char unk1C[4];  // 1C-1F
    Item* second;  // 20
    unsigned secondCount;  // 28
    unsigned char unk2C[12];  // 2C-37
};

struct ResultPairs
{
    unsigned char unk00[8];  // 00-07
    ResultPair* rows;  // 08
};

struct SampleLayout
{
    unsigned count;  // 00
    unsigned char unk04[5];  // 04-08
    unsigned char bits;  // 09
    unsigned char channels;  // 0A
};

struct ClassifiedEntry
{
    unsigned char unk00[12];  // 00-0B
    unsigned type;  // 0C
};

struct ClassifiedList
{
    unsigned char unk00[16];  // 00-0F
    ClassifiedEntry* entries;  // 10
    int count;  // 18
};

struct Transform
{
    Quad row00;
    Quad row10;
    Quad row20;
    Quad row30;
};

struct TransformData
{
    unsigned char unk00[368];  // 00-16F
    Transform value;  // 170
};

struct TransformSource
{
    unsigned char unk00[16];  // 00-0F
    TransformData* data;  // 10
};

struct OrderedItem
{
    unsigned char unk00[36];  // 00-23
    int key;  // 24
};

struct OrderedItems
{
    OrderedItem** entries;  // 00
    long long count;  // 08
};

struct FlagWord
{
    unsigned char unk00[12];  // 00-0B
    unsigned flags;  // 0C
};

struct FlagGroup
{
    unsigned char unk00[24];  // 00-17
    FlagWord* items[4];  // 18
};

struct RowTriple
{
    unsigned first;  // 00
    unsigned second;  // 04
    unsigned third;  // 08
};

struct TripleBuffer
{
    int flags;  // 00
    unsigned char unk04[4];  // 04-07
    union
    {
        RowTriple* data;  // 08
        RowTriple local[1];  // 08
    };
};

struct SlotEntry
{
    unsigned id;  // 00
    unsigned char unk04[52];  // 04-37
};

struct SlotEntries
{
    unsigned char unk00[8];  // 00-07
    SlotEntry* entries;  // 08
    int count;  // 10
};

struct PageTable
{
    unsigned char unk00[24];  // 00-17
    unsigned char** pages;  // 18
};

struct PagedWriter
{
    unsigned char unk00[16];  // 00-0F
    PageTable* table;  // 10
    unsigned char unk18[192];  // 18-D7
    unsigned position;  // D8
};

struct BitWriter
{
    unsigned char unk00[16];  // 00-0F
    unsigned char* output;  // 10
    unsigned char unk18[16];  // 18-27
    unsigned size;  // 28
    unsigned char unk2C[5860];  // 2C-170F
    unsigned short pending;  // 1710
    unsigned char unk1712[2];  // 1712-1713
    int bits;  // 1714
};
}

class ItemQueries
{
public:
    static void ClearResults_4e7590(ItemQueryData::ResultTable* table, unsigned first, unsigned count);
    static bool HasAllowedKinds_51a930(const ItemQueryData::FlagGroup* group);
    static int PredictPaeth_5a4640(int left, int above, int corner);
    static void SetOption_6c2c10(ItemQueryData::OptionBits* options, bool enabled);
    static void FlushBytes_a9c580(ItemQueryData::BitWriter* writer);
    static long long LowerBound_d3aa50(const ItemQueryData::OrderedItems* list, int key);
    static float ProjectPoint_e07530(const ItemQueryData::Point2D* start, const ItemQueryData::Point2D* end, const ItemQueryData::Point2D* point);
    static void WriteShort_e7f370(ItemQueryData::PagedWriter* writer, int value);
    static void ResetIndices_1006fa0(ItemQueryData::IndexTable* table, unsigned first, unsigned count);
    static ItemQueryData::Transform* GetTransform_1058b40(const ItemQueryData::TransformSource* source, ItemQueryData::Transform* out);
    static void ResetValues_10c59f0(ItemQueryData::StateValues* state);
    static bool HasMixedTypes_10eadf0(const ItemQueryData::ClassifiedList* list);
    static ItemQueryData::SlotEntry* LookupSlot_1111020(const ItemQueryData::SlotEntries* slots, unsigned id);
    static void SwapSamples_11a75d0(const ItemQueryData::SampleLayout* layout, unsigned char* data);
    static void ClearPairs_11c6990(ItemQueryData::ResultPairs* table, unsigned first, unsigned count);
    static void ClearTriples_124ac80(ItemQueryData::TripleBuffer* buffer, unsigned first, unsigned count);
    static ItemQueryData::Item** LastSlot_143b510(ItemQueryData::PointerBuffer* buffer);
    static ItemQueryData::QuadGroup* LastGroup_144c770(ItemQueryData::GroupBuffer* buffer);
    static void InitLinkRows_148d390(ItemQueryData::LinkTable* table, unsigned first, unsigned count);
    static ItemQueryData::ActiveQuery* BeginQuery_1544640(ItemQueryData::ActiveQuery* query, ItemQueryData::QueryOwner* owner, ItemQueryData::Item* item);
};
