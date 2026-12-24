// Source exposure: binary-analysis (pinned image listing).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction by struggle387, carried forward from PR #3078.
// ItemQueries, ItemQueryData: GUESS(low); names and partial types inferred from field access and control flow.
// 0x4e7590 ItemQueries::ClearResults_4e7590
// 0x51a930 ItemQueries::HasAllowedKinds_51a930
// 0x5a4640 ItemQueries::PredictPaeth_5a4640
// 0x6c2c10 ItemQueries::SetOption_6c2c10
// 0xa9c580 ItemQueries::FlushBytes_a9c580
// 0xd3aa50 ItemQueries::LowerBound_d3aa50
// 0xe07530 ItemQueries::ProjectPoint_e07530
// 0xe7f370 ItemQueries::WriteShort_e7f370
// 0x1006fa0 ItemQueries::ResetIndices_1006fa0
// 0x1058b40 ItemQueries::GetTransform_1058b40
// 0x10c59f0 ItemQueries::ResetValues_10c59f0
// 0x10eadf0 ItemQueries::HasMixedTypes_10eadf0
// 0x1111020 ItemQueries::LookupSlot_1111020
// 0x11a75d0 ItemQueries::SwapSamples_11a75d0
// 0x11c6990 ItemQueries::ClearPairs_11c6990
// 0x124ac80 ItemQueries::ClearTriples_124ac80
// 0x143b510 ItemQueries::LastSlot_143b510
// 0x144c770 ItemQueries::LastGroup_144c770
// 0x148d390 ItemQueries::InitLinkRows_148d390
// 0x1544640 ItemQueries::BeginQuery_1544640
// CI hash: 0x4e7590 ?ClearResults_4e7590@ItemQueries@@SAXPEAUResultTable@ItemQueryData@@II@Z
// CI hash: 0x51a930 ?HasAllowedKinds_51a930@ItemQueries@@SA_NPEBUFlagGroup@ItemQueryData@@@Z
// CI hash: 0x5a4640 ?PredictPaeth_5a4640@ItemQueries@@SAHHHH@Z
// CI hash: 0x6c2c10 ?SetOption_6c2c10@ItemQueries@@SAXPEAUOptionBits@ItemQueryData@@_N@Z
// CI hash: 0xa9c580 ?FlushBytes_a9c580@ItemQueries@@SAXPEAUBitWriter@ItemQueryData@@@Z
// CI hash: 0xd3aa50 ?LowerBound_d3aa50@ItemQueries@@SA_JPEBUOrderedItems@ItemQueryData@@H@Z
// CI hash: 0xe07530 ?ProjectPoint_e07530@ItemQueries@@SAMPEBUPoint2D@ItemQueryData@@00@Z
// CI hash: 0xe7f370 ?WriteShort_e7f370@ItemQueries@@SAXPEAUPagedWriter@ItemQueryData@@H@Z
// CI hash: 0x1006fa0 ?ResetIndices_1006fa0@ItemQueries@@SAXPEAUIndexTable@ItemQueryData@@II@Z
// CI hash: 0x1058b40 ?GetTransform_1058b40@ItemQueries@@SAPEAUTransform@ItemQueryData@@PEBUTransformSource@3@PEAU23@@Z
// CI hash: 0x10c59f0 ?ResetValues_10c59f0@ItemQueries@@SAXPEAUStateValues@ItemQueryData@@@Z
// CI hash: 0x10eadf0 ?HasMixedTypes_10eadf0@ItemQueries@@SA_NPEBUClassifiedList@ItemQueryData@@@Z
// CI hash: 0x1111020 ?LookupSlot_1111020@ItemQueries@@SAPEAUSlotEntry@ItemQueryData@@PEBUSlotEntries@3@I@Z
// CI hash: 0x11a75d0 ?SwapSamples_11a75d0@ItemQueries@@SAXPEBUSampleLayout@ItemQueryData@@PEAE@Z
// CI hash: 0x11c6990 ?ClearPairs_11c6990@ItemQueries@@SAXPEAUResultPairs@ItemQueryData@@II@Z
// CI hash: 0x124ac80 ?ClearTriples_124ac80@ItemQueries@@SAXPEAUTripleBuffer@ItemQueryData@@II@Z
// CI hash: 0x143b510 ?LastSlot_143b510@ItemQueries@@SAPEAPEAUItem@ItemQueryData@@PEAUPointerBuffer@3@@Z
// CI hash: 0x144c770 ?LastGroup_144c770@ItemQueries@@SAPEAUQuadGroup@ItemQueryData@@PEAUGroupBuffer@3@@Z
// CI hash: 0x148d390 ?InitLinkRows_148d390@ItemQueries@@SAXPEAULinkTable@ItemQueryData@@II@Z
// CI hash: 0x1544640 ?BeginQuery_1544640@ItemQueries@@SAPEAUActiveQuery@ItemQueryData@@PEAU23@PEAUQueryOwner@3@PEAUItem@3@@Z
#include "ItemQueries.h"
#include <cmath>
#include <intrin.h>

using namespace ItemQueryData;

// Clear results and counts while preserving the source items.
void ItemQueries::ClearResults_4e7590(ResultTable* table, unsigned first, unsigned count)
{
    auto row = table->rows + first;
    for (unsigned i = 0; i < count; ++i) {
        row->result = nullptr;
        row->count = 0;
        ++row;
    }
}

// Require each populated slot to have kind three or four.
bool ItemQueries::HasAllowedKinds_51a930(const FlagGroup* group)
{
    // Empty slots are allowed; occupied slots need one of the two accepted kinds.
    auto allowed = [](const FlagWord* word) {
        constexpr unsigned kKindShift = 28;
        constexpr unsigned kKindMask = 7u << kKindShift;
        constexpr unsigned kFirstKind = 3u << kKindShift;
        constexpr unsigned kSecondKind = 4u << kKindShift;
        if (!word) {
            return true;
        }
        unsigned kind = word->flags & kKindMask;
        return kind == kFirstKind || kind == kSecondKind;
    };
    return allowed(group->items[0]) && allowed(group->items[1]) &&
           allowed(group->items[2]) && allowed(group->items[3]);
}

// Choose the neighbor closest to the Paeth prediction.
// The inferred inputs are byte samples promoted to int.
int ItemQueries::PredictPaeth_5a4640(int left, int above, int corner)
{
    int prediction = left + above - corner;
    int a = abs(prediction - left);
    int b = abs(prediction - above);
    int c = abs(prediction - corner);
    if (a <= b && a <= c) {
        return left;
    }
    return b <= c ? above : corner;
}

// Update the option and latch its companion bit when enabled.
void ItemQueries::SetOption_6c2c10(OptionBits* options, bool enabled)
{
    constexpr unsigned short kOption = 0x04;
    constexpr unsigned short kLatch = 0x08;
    options->flags = enabled ? options->flags | kOption : options->flags & ~kOption;
    if (enabled) {
        options->flags |= kLatch;
    }
}

// Flush whole bytes from a sixteen-bit accumulator.
// CrashLogger suggests a bit-buffer flush. The body supports the partial buffer operation, with the broader type unresolved.
void ItemQueries::FlushBytes_a9c580(BitWriter* writer)
{
    if (writer->bits == 16) {
        writer->output[writer->size] = static_cast<unsigned char>(writer->pending);
        ++writer->size;
        writer->output[writer->size] = static_cast<unsigned char>(writer->pending >> 8);
        ++writer->size;
        writer->bits = 0;
        writer->pending = 0;
    } else if (writer->bits >= 8) {
        writer->output[writer->size] = static_cast<unsigned char>(writer->pending);
        ++writer->size;
        writer->bits -= 8;
        writer->pending >>= 8;
    }
}

// Find the first position whose key is at least the search key.
long long ItemQueries::LowerBound_d3aa50(const OrderedItems* list, int key)
{
    long long first = 0;
    long long count = list->count;
    while (count > 0) {
        long long half = count >> 1;
        long long mid = first + half;
        if (list->entries[mid]->key < key) {
            first = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}

// Return the fractional projection onto the line, or zero for coincident endpoints.
float ItemQueries::ProjectPoint_e07530(const Point2D* start, const Point2D* end, const Point2D* point)
{
    float x = end->x - start->x;
    float y = end->y - start->y;
    if (x != 0.0f || y != 0.0f) {
        return ((point->y - start->y) * y + (point->x - start->x) * x) / (y * y + x * x);
    }
    return 0.0f;
}

// Store the low two bytes in little-endian order, allowing a page crossing.
void ItemQueries::WriteShort_e7f370(PagedWriter* writer, int value)
{
    constexpr unsigned kPageSize = 4096;
    unsigned pos = writer->position;
    writer->table->pages[pos / kPageSize][pos % kPageSize] = static_cast<unsigned char>(value);
    ++pos;
    writer->table->pages[pos / kPageSize][pos % kPageSize] = static_cast<unsigned char>(value >> 8);
}

// Invalidate each index and clear its associated pair.
void ItemQueries::ResetIndices_1006fa0(IndexTable* table, unsigned first, unsigned count)
{
    auto row = table->rows + first;
    for (unsigned i = 0; i < count; ++i) {
        row->index = -1;
        row->first = 0;
        row->second = 0;
        ++row;
    }
}

// Use three unit axes and zero translation when no transform is available.
Transform* ItemQueries::GetTransform_1058b40(const TransformSource* source, Transform* out)
{
    if (source->data) {
        *out = source->data->value;
    } else {
        _mm_storeu_ps(&out->row00.x, _mm_setzero_ps()); // Clear four floats without assuming vector alignment.
        _mm_storeu_ps(&out->row10.x, _mm_setzero_ps()); // Clear four floats without assuming vector alignment.
        _mm_storeu_ps(&out->row20.x, _mm_setzero_ps()); // Clear four floats without assuming vector alignment.
        out->row00.x = 1.0f;
        out->row10.y = 1.0f;
        out->row20.z = 1.0f;
        _mm_storeu_ps(&out->row30.x, _mm_setzero_ps()); // Clear four floats without assuming vector alignment.
    }
    return out;
}

// Set each value to one and clear the dirty flag.
// CrashLogger suggests a Havok owner. The stores establish the value reset, with the owner unresolved.
void ItemQueries::ResetValues_10c59f0(StateValues* state)
{
    for (int i = 0; i < state->count; ++i) {
        state->values[i] = 1;
    }
    state->dirty = false;
}

// Compare each remaining type with the first entry of a nonempty list.
bool ItemQueries::HasMixedTypes_10eadf0(const ClassifiedList* list)
{
    unsigned type = list->entries[0].type;
    for (int i = 1; i < list->count; ++i) {
        if (list->entries[i].type != type) {
            return true;
        }
    }
    return false;
}

// Return the first slot with the specified identifier.
SlotEntry* ItemQueries::LookupSlot_1111020(const SlotEntries* slots, unsigned id)
{
    for (int i = 0; i < slots->count; ++i) {
        if (slots->entries[i].id == id) {
            return &slots->entries[i];
        }
    }
    return nullptr;
}

// Reverse the bytes of each sixteen-bit sample.
void ItemQueries::SwapSamples_11a75d0(const SampleLayout* layout, unsigned char* data)
{
    if (layout->bits == 16) {
        unsigned count = layout->channels * layout->count;
        for (unsigned i = 0; i < count; ++i) {
            unsigned char first = data[0];
            data[0] = data[1];
            data[1] = first;
            data += 2;
        }
    }
}

// Clear both results and their counts across the selected range.
void ItemQueries::ClearPairs_11c6990(ResultPairs* table, unsigned first, unsigned count)
{
    auto row = table->rows + first;
    for (unsigned i = 0; i < count; ++i) {
        row->first = nullptr;
        row->firstCount = 0;
        row->second = nullptr;
        row->secondCount = 0;
        ++row;
    }
}

// Reset a range of triples in the active buffer.
void ItemQueries::ClearTriples_124ac80(TripleBuffer* buffer, unsigned first, unsigned count)
{
    auto row = (buffer->flags < 0 ? buffer->local : buffer->data) + first;
    for (unsigned i = 0; i < count; ++i) {
        row->first = 0;
        row->second = 0;
        row->third = 0;
        ++row;
    }
}

// Return the last occupied slot in the active storage.
Item** ItemQueries::LastSlot_143b510(PointerBuffer* buffer)
{
    if (buffer->begin != buffer->end) {
        return buffer->begin + (buffer->count - 1);
    }
    return buffer->local + (buffer->count - 1);
}

// Locate the last group in the active storage.
QuadGroup* ItemQueries::LastGroup_144c770(GroupBuffer* buffer)
{
    if (buffer->begin != buffer->end) {
        return buffer->begin + (buffer->count - 1);
    }
    return buffer->local + (buffer->count - 1);
}

// Set the initial flag and clear both links in each row.
void ItemQueries::InitLinkRows_148d390(LinkTable* table, unsigned first, unsigned count)
{
    constexpr unsigned kInitialFlags = 0x10000;
    auto row = table->rows + first;
    for (unsigned i = 0; i < count; ++i) {
        row->flags = kInitialFlags;
        row->second = nullptr;
        row->first = nullptr;
        ++row;
    }
}

// Activate the query and its owner with default thresholds.
ActiveQuery* ItemQueries::BeginQuery_1544640(ActiveQuery* query, QueryOwner* owner, Item* item)
{
    query->owner = owner;
    query->item = item;
    query->active = true;
    owner->active = true;
    for (int i = 0; i < 4; ++i) {
        query->values[i] = 0.0f;
    }
    query->threshold = 0.9f;
    query->scale = 1.0f;
    return query;
}
