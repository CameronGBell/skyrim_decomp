// Source exposure: binary-analysis (pinned image listing).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction by struggle387, carried forward from PR #3078.
// DataOperations, DataOperationsData: GUESS(low); names and partial layouts inferred from field accesses and control flow.
// 0x32f600 DataOperations::SupportsMode_32f600
// 0x825150 DataOperations::FindKind42_825150
// 0x8e3ad0 DataOperations::ClearExtendedRows_8e3ad0
// 0x8e78d0 DataOperations::ClearWideRows_8e78d0
// 0xb1ba40 DataOperations::IsRangeActive_b1ba40
// 0xb3b180 DataOperations::SetRoots_b3b180
// 0xbc3ea0 DataOperations::PushReference_bc3ea0
// 0xc71290 DataOperations::InitializeTripleMap_c71290
// 0xcc93c0 DataOperations::LookupTaggedValue_cc93c0
// 0xce82f0 DataOperations::IsGreaterOrEqualKey_ce82f0
// 0xd41fc0 DataOperations::AppendPending_d41fc0
// 0xded4e0 DataOperations::PushEvent_ded4e0
// 0xe84800 DataOperations::InitializeGrid_e84800
// 0x12b4330 DataOperations::MapKind_12b4330
// 0x12ec2d0 DataOperations::HasText_12ec2d0
// 0x1608fd0 DataOperations::TestRegion_1608fd0
// CI hash: 0x32f600 ?SupportsMode_32f600@DataOperations@@SA_NPEBUKindState@DataOperationsData@@H@Z
// CI hash: 0x825150 ?FindKind42_825150@DataOperations@@SAPEAUKindEntry@DataOperationsData@@PEBUKindTable@3@@Z
// CI hash: 0x8e3ad0 ?ClearExtendedRows_8e3ad0@DataOperations@@SAXPEAUExtendedRows@DataOperationsData@@II@Z
// CI hash: 0x8e78d0 ?ClearWideRows_8e78d0@DataOperations@@SAXPEAUWideRows@DataOperationsData@@II@Z
// CI hash: 0xb1ba40 ?IsRangeActive_b1ba40@DataOperations@@SA_NPEBUTimedRange@DataOperationsData@@@Z
// CI hash: 0xb3b180 ?SetRoots_b3b180@DataOperations@@SAXPEAUPathPair@DataOperationsData@@PEBUPathNode@3@1@Z
// CI hash: 0xbc3ea0 ?PushReference_bc3ea0@DataOperations@@SA_NPEAUReferenceQueue@DataOperationsData@@PEBQEAUReference@3@@Z
// CI hash: 0xc71290 ?InitializeTripleMap_c71290@DataOperations@@SAXPEAUTripleMap@DataOperationsData@@PEAUTripleBucket@3@I@Z
// CI hash: 0xcc93c0 ?LookupTaggedValue_cc93c0@DataOperations@@SAHPEBUTaggedTable@DataOperationsData@@IPEA_K@Z
// CI hash: 0xce82f0 ?IsGreaterOrEqualKey_ce82f0@DataOperations@@SA_NPEBI0@Z
// CI hash: 0xd41fc0 ?AppendPending_d41fc0@DataOperations@@SAXPEAUPendingList@DataOperationsData@@PEAUPendingNode@3@@Z
// CI hash: 0xded4e0 ?PushEvent_ded4e0@DataOperations@@SAXPEAUEventQueue@DataOperationsData@@GEIIE@Z
// CI hash: 0xe84800 ?InitializeGrid_e84800@DataOperations@@SAPEAUGridState@DataOperationsData@@PEAU23@@Z
// CI hash: 0x12b4330 ?MapKind_12b4330@DataOperations@@SAHH@Z
// CI hash: 0x12ec2d0 ?HasText_12ec2d0@DataOperations@@SA_NPEBUSizedText@DataOperationsData@@@Z
// CI hash: 0x1608fd0 ?TestRegion_1608fd0@DataOperations@@SA_NPEBURegion@DataOperationsData@@PEBMPEAURegionHit@3@@Z
#include "DataOperations.h"

using namespace DataOperationsData;

// Allow mode one for kinds zero through three, nine and ten.
bool DataOperations::SupportsMode_32f600(const KindState* state, int mode)
{
    bool result = false;
    if (mode == 1) {
        int kind = state->kind;
        if (kind >= 0 && (kind <= 3 || (kind >= 9 && kind <= 10))) {
            result = true;
        }
    }
    return result;
}

// Find the first entry of kind 42.
KindEntry* DataOperations::FindKind42_825150(const KindTable* table)
{
    KindEntry* found = nullptr;
    unsigned count = table->count;
    for (unsigned i = 0; i < count; ++i) {
        auto entry = table->entries[i];
        if (entry->kind == 42) {
            found = entry;
            break;
        }
    }
    return found;
}

// Clear three values in each row of the requested range.
void DataOperations::ClearExtendedRows_8e3ad0(ExtendedRows* table, unsigned start, unsigned count)
{
    auto row = table->rows + start;
    for (unsigned i = 0; i < count; ++i, ++row) {
        row->values[0] = 0;
        row->values[2] = 0;
        row->values[1] = 0;
    }
}

// Clear three values in each row of the requested range.
void DataOperations::ClearWideRows_8e78d0(WideRows* table, unsigned start, unsigned count)
{
    auto row = table->rows + start;
    for (unsigned i = 0; i < count; ++i, ++row) {
        row->values[0] = 0;
        row->values[2] = 0;
        row->values[1] = 0;
    }
}

// Reject nonpositive ends and check the start when the keys differ.
bool DataOperations::IsRangeActive_b1ba40(const TimedRange* range)
{
    return !(range->end <= 0.0f) && (range->first == range->last || range->start <= 0.0f);
}

// Store the two roots alongside the keys of the starting nodes.
void DataOperations::SetRoots_b3b180(PathPair* pair, const PathNode* first, const PathNode* second)
{
    auto a = first;
    while (a->parent) {
        a = a->parent;
    }
    pair->first = a;
    pair->firstKey = first->key;
    auto b = second;
    while (b->parent) {
        b = b->parent;
    }
    pair->second = b;
    pair->secondKey = second->key;
    pair->active = true;
}

// Retain a nonnull reference when adding it to the circular queue.
bool DataOperations::PushReference_bc3ea0(ReferenceQueue* queue, Reference* const* item)
{
    constexpr unsigned kMask = 0x7F;
    bool fits = queue->count < 128;
    if (fits) {
        queue->slots[queue->write] = *item;
        if (*item) {
            _InterlockedIncrement(&(*item)->count); // Retain the queued object atomically.
        }
        queue->write = (queue->write + 1) & kMask;
        ++queue->count;
        return fits;
    }
    return false;
}

// Derive the bucket count from the storage size and invalidate every key.
void DataOperations::InitializeTripleMap_c71290(TripleMap* map, TripleBucket* buckets, unsigned bytes)
{
    constexpr unsigned kExternal = 0x80000000;
    int count = bytes / sizeof(*buckets);
    map->buckets = buckets;
    map->flags = kExternal;
    map->mask = count - 1;
    for (int i = 0; i < count; ++i) {
        map->buckets[i].key = -1;
    }
}

// Strip the low tag bit from the first matching value.
int DataOperations::LookupTaggedValue_cc93c0(const TaggedTable* table, unsigned key, unsigned long long* value)
{
    constexpr unsigned long long kTag = 1;
    for (int i = 0; i < table->count; ++i) {
        if (table->entries[i].key == key) {
            *value = table->entries[i].value & ~kTag;
            return 0;
        }
    }
    return 1;
}

// Compare normalized keys, allowing equality only for identical keys.
bool DataOperations::IsGreaterOrEqualKey_ce82f0(const unsigned* left, const unsigned* right)
{
    constexpr unsigned kMissing = 0xFFFFFFFF;
    unsigned a = *left;
    unsigned b = *right;
    return (a == kMissing ? 0 : a) > (b == kMissing ? 0 : b) || a == b;
}

// Assign the next serial and link the node at the end.
void DataOperations::AppendPending_d41fc0(PendingList* list, PendingNode* node)
{
    ++list->serial;
    node->serial = list->serial;
    auto tail = list->head;
    if (!tail) {
        list->head = node;
        return;
    }
    while (tail->next) {
        tail = tail->next;
    }
    tail->next = node;
}

// Append an event unless the circular queue is full.
void DataOperations::PushEvent_ded4e0(EventQueue* queue, unsigned short kind, unsigned char first, unsigned key, unsigned value, unsigned char second)
{
    if (queue->count < 100) {
        queue->slots[queue->write].kind = kind;
        queue->slots[queue->write].first = first;
        queue->slots[queue->write].key = key;
        queue->slots[queue->write].value = value;
        queue->slots[queue->write].second = second;
        ++queue->write;
        if (queue->write >= 100) {
            queue->write = 0;
        }
        ++queue->count;
    }
}

// Set both dimensions to 1024 and clear the entries.
GridState* DataOperations::InitializeGrid_e84800(GridState* grid)
{
    grid->width = 1024;
    grid->height = 1024;
    grid->entries[0] = 0;
    grid->entries[1] = 0;
    grid->entries[2] = 0;
    grid->entries[3] = 0;
    grid->entries[4] = 0;
    grid->entries[5] = 0;
    grid->entries[6] = 0;
    grid->entries[7] = 0;
    grid->entries[8] = 0;
    grid->entries[9] = 0;
    grid->entries[10] = 0;
    grid->entries[11] = 0;
    grid->entries[12] = 0;
    grid->entries[13] = 0;
    grid->entries[14] = 0;
    grid->entries[15] = 0;
    grid->entries[16] = 0;
    grid->entries[17] = 0;
    grid->entries[18] = 0;
    grid->entries[19] = 0;
    return grid;
}

// Number five recognized kinds consecutively and use nine for other kinds.
int DataOperations::MapKind_12b4330(int kind)
{
    switch (kind) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 6:
        return 4;
    case 7:
        return 5;
    default:
        return 9;
    }
}

// Measure the string when no cached length is available.
// CrashLogger suggests a destructor. This body returns whether a string length is nonzero, so the owner stays unverified.
bool DataOperations::HasText_12ec2d0(const SizedText* value)
{
    return (value->length == 0xFFFF ? static_cast<unsigned>(strlen(value->text)) : value->length) != 0;
}

// Record an active, visible region when the point lies within its bounds.
bool DataOperations::TestRegion_1608fd0(const Region* region, const float* point, RegionHit* hit)
{
    if (!region->active || !region->visible || point[0] > region->right || !(point[0] >= region->left) ||
        point[1] > region->bottom || !(point[1] >= region->top)) {
        return false;
    }
    hit->region = region;
    hit->key = region->key;
    return true;
}
