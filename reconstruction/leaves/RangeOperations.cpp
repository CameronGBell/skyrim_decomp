// Source exposure: binary-analysis (pinned image).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction by struggle387, carried forward from PR #3078.
// RangeOperations, RangeOperationsData: GUESS(low); names and partial layouts inferred from field use and control flow.
// 0x4f1090 RangeOperations::SelectById_4f1090
// 0x728750 RangeOperations::ClearCounters_728750
// 0x822ce0 RangeOperations::ClearTokens_822ce0
// 0xab7470 RangeOperations::LookupLink_ab7470
// 0xabc130 RangeOperations::CountEntries_abc130
// 0xac4de0 RangeOperations::CountPairs_ac4de0
// 0xb64c60 RangeOperations::SetToggle_b64c60
// 0xb71080 RangeOperations::ClearBuckets_b71080
// 0xb71370 RangeOperations::InitEmptyBuckets_b71370
// 0xcbf350 RangeOperations::InitBucketMap_cbf350
// 0xe405b0 RangeOperations::StartScan_e405b0
// 0xe56eb0 RangeOperations::NextRandom_e56eb0
// 0xe59740 RangeOperations::DivideTotals_e59740
// 0xe63630 RangeOperations::TransformPoints_e63630
// 0xed4040 RangeOperations::KeyLess_ed4040
// 0x1098a30 RangeOperations::CopyFrame_1098a30
// 0x117f480 RangeOperations::GetLength_117f480
// 0x11d2f10 RangeOperations::FindIndex_11d2f10
// 0x13e2300 RangeOperations::SetBand_13e2300
// 0x15a6640 RangeOperations::ClearPoints_15a6640
// 0x15f9340 RangeOperations::FindPair_15f9340

// CI hash: 0x4f1090 ?SelectById_4f1090@RangeOperations@@SA_NPEAURangeSelection@RangeOperationsData@@PEBURangeIdentity@3@@Z
// CI hash: 0x728750 ?ClearCounters_728750@RangeOperations@@SAXPEAURangeCounterRef@RangeOperationsData@@@Z
// CI hash: 0x822ce0 ?ClearTokens_822ce0@RangeOperations@@SAXPEAURangeTokens@RangeOperationsData@@II@Z
// CI hash: 0xab7470 ?LookupLink_ab7470@RangeOperations@@SAHPEBURangeIndex@RangeOperationsData@@IPEAPEAURangeLink@3@@Z
// CI hash: 0xabc130 ?CountEntries_abc130@RangeOperations@@SA_KPEBURangePool@RangeOperationsData@@@Z
// CI hash: 0xac4de0 ?CountPairs_ac4de0@RangeOperations@@SAIPEBURangeHash@RangeOperationsData@@_K1@Z
// CI hash: 0xb64c60 ?SetToggle_b64c60@RangeOperations@@SAXPEAURangeToggle@RangeOperationsData@@PEAURangeContext@3@E@Z
// CI hash: 0xb71080 ?ClearBuckets_b71080@RangeOperations@@SAXPEAURangeBuckets@RangeOperationsData@@@Z
// CI hash: 0xb71370 ?InitEmptyBuckets_b71370@RangeOperations@@SAXPEAURangeBuckets@RangeOperationsData@@PEAURangeBucket@3@I@Z
// CI hash: 0xcbf350 ?InitBucketMap_cbf350@RangeOperations@@SAXPEAURangeBuckets@RangeOperationsData@@PEAURangeBucket@3@I@Z
// CI hash: 0xe405b0 ?StartScan_e405b0@RangeOperations@@SAPEAURangeScan@RangeOperationsData@@PEAURangeOrigin@3@PEAU23@@Z
// CI hash: 0xe56eb0 ?NextRandom_e56eb0@RangeOperations@@SAIPEAURangeRandom@RangeOperationsData@@@Z
// CI hash: 0xe59740 ?DivideTotals_e59740@RangeOperations@@SAPEAURangeStatistics@RangeOperationsData@@PEAU23@I@Z
// CI hash: 0xe63630 ?TransformPoints_e63630@RangeOperations@@SAXPEAURangePagedPoints@RangeOperationsData@@MMMM@Z
// CI hash: 0xed4040 ?KeyLess_ed4040@RangeOperations@@SA_NPEBURangeKey@RangeOperationsData@@0@Z
// CI hash: 0x1098a30 ?CopyFrame_1098a30@RangeOperations@@SAXPEBURangeScene@RangeOperationsData@@PEAURangeFrame@3@@Z
// CI hash: 0x117f480 ?GetLength_117f480@RangeOperations@@SA_KPEBURangeString@RangeOperationsData@@@Z
// CI hash: 0x11d2f10 ?FindIndex_11d2f10@RangeOperations@@SAIPEBURangeList@RangeOperationsData@@_K@Z
// CI hash: 0x13e2300 ?SetBand_13e2300@RangeOperations@@SAXPEAURangeBand@RangeOperationsData@@H@Z
// CI hash: 0x15a6640 ?ClearPoints_15a6640@RangeOperations@@SAXPEAURangePoints@RangeOperationsData@@II@Z
// CI hash: 0x15f9340 ?FindPair_15f9340@RangeOperations@@SAPEAURangePair@RangeOperationsData@@PEBURangeLookup@3@_K@Z
#include "RangeOperations.h"
#include <string.h>

using namespace RangeOperationsData;

// Remember the index of the first matching identifier.
bool RangeOperations::SelectById_4f1090(RangeSelection* list, const RangeIdentity* item)
{
    bool found = false;
    const UInt count = list->count;
    for (UInt i = 0; i < count && !found; ++i) {
        if (item->id == list->ids[i]) {
            list->selected = i;
            found = true;
        }
    }
    return found;
}

// Reset the six counts and both endpoints if present.
void RangeOperations::ClearCounters_728750(RangeCounterRef* ref)
{
    if (ref->counters) {
        auto* counts = ref->counters->counts;
        counts[0] = 0;
        counts[1] = 0;
        counts[2] = 0;
        counts[3] = 0;
        counts[4] = 0;
        counts[5] = 0;
        ref->counters->first = 0;
        ref->counters->last = 0;
    }
}

// Reset both endpoints and metadata in the selected tokens.
void RangeOperations::ClearTokens_822ce0(RangeTokens* tokens, UInt start, UInt count)
{
    auto* token = tokens->data + start;
    for (UInt i = 0; i < count; ++i) {
        token->first = 0;
        token->last = 0;
        token->tag = 0;
        token->flags = 0;
        ++token;
    }
}

// Write the matching link and return zero on success.
int RangeOperations::LookupLink_ab7470(const RangeIndex* index, UInt id, RangeLink** result)
{
    for (int i = 0; i < index->count; ++i) {
        if (index->data[i].id == id) {
            *result = index->data[i].link;
            return 0;
        }
    }
    return 1;
}

// Total individual links, fixed-size entries and block counts.
// CrashLogger suggests a free-list count. The count agrees, but the accessed fields alone leave the owning layout unresolved.
Size RangeOperations::CountEntries_abc130(const RangePool* pool)
{
    Size count = 0;
    for (auto* link = pool->freeList; link; link = link->next) {
        ++count;
    }
    count += static_cast<Size>(pool->end - pool->begin) / pool->stride;
    for (auto* block = pool->blocks; block; block = block->next) {
        count += block->count;
    }
    return count;
}

// Count matching pairs along a linear probe sequence.
UInt RangeOperations::CountPairs_ac4de0(const RangeHash* table, Size key, Size value)
{
    constexpr Size kEmptyKey = ~Size(0);
    constexpr UInt kHashFactor = 0x9e3779b1;
    UInt count = 0;
    UInt index = (static_cast<UInt>(key) * kHashFactor) & table->mask;
    while (table->data[index].key != kEmptyKey) {
        if (table->data[index].key == key && table->data[index].value == value) {
            ++count;
        }
        index = (index + 1) & table->mask;
    }
    return count;
}

// Update the state and its inverse flag and detach the optional chain.
// CrashLogger suggests a constraint-data owner. The flag updates and optional chain reset support the operation name only.
void RangeOperations::SetToggle_b64c60(RangeToggle* state, RangeContext* context, Byte enabled)
{
    state->enabled = enabled;
    state->disabled = !enabled;
    if (context && context->parent && context->parent->chain) {
        auto* chain = context->parent->chain;
        chain->head = nullptr;
        chain->tail = nullptr;
    }
}

// Clear keys and values while preserving the high flag.
void RangeOperations::ClearBuckets_b71080(RangeBuckets* buckets)
{
    constexpr UInt kFlag = 0x80000000;
    const int count = buckets->last + 1;
    for (int i = 0; i < count; ++i) {
        auto& bucket = buckets->data[i];
        bucket.key = 0;
        bucket.value = 0;
    }
    buckets->flagsAndCount &= kFlag;
}

// Mark the supplied bucket storage as external and clear each key and value.
void RangeOperations::InitEmptyBuckets_b71370(RangeBuckets* map, RangeBucket* storage, UInt bytes)
{
    constexpr UInt kExternal = 0x80000000;
    const int count = bytes / sizeof(*storage);
    map->data = storage;
    map->flagsAndCount = kExternal;
    map->last = count - 1;
    for (int i = 0; i < count; ++i) {
        auto& bucket = map->data[i];
        bucket.key = 0;
        bucket.value = 0;
    }
}

// Mark the supplied bucket storage as external and invalidate every key.
void RangeOperations::InitBucketMap_cbf350(RangeBuckets* map, RangeBucket* storage, UInt bytes)
{
    constexpr UInt kExternal = 0x80000000;
    const int count = bytes / sizeof(*storage);
    map->data = storage;
    map->flagsAndCount = kExternal;
    map->last = count - 1;
    for (int i = 0; i < count; ++i) {
        map->data[i].key = -1;
    }
}

// Start an empty scan at the embedded root.
RangeScan* RangeOperations::StartScan_e405b0(RangeOrigin* owner, RangeScan* scan)
{
    scan->history[0] = 0;
    scan->history[1] = 0;
    scan->history[2] = 0;
    scan->history[3] = 0;
    scan->first = &owner->root;
    scan->last = &owner->root;
    scan->index = 0;
    scan->owner = owner;
    scan->count = 0;
    return scan;
}

// Advance an eight-word complementary multiply-with-carry sequence.
UInt RangeOperations::NextRandom_e56eb0(RangeRandom* state)
{
    constexpr UInt kIndexMask = 7;
    constexpr UInt kComplement = 0xfffffffe;
    constexpr UInt kMultiplier = 0x2ab5245e;
    state->index = (state->index + 1) & kIndexMask;
    auto& word = state->words[state->index];
    const Size product = static_cast<Size>(kMultiplier) * word + state->carry;
    state->carry = static_cast<UInt>(product >> 32);
    UInt sum = static_cast<UInt>(product) + state->carry;
    if (sum < state->carry) {
        ++sum;
        ++state->carry;
    }
    word = kComplement - sum;
    return word;
}

// Divide each count and total by the same divisor.
RangeStatistics* RangeOperations::DivideTotals_e59740(RangeStatistics* stats, UInt divisor)
{
    for (Size i = 0; i < stats->count; ++i) {
        stats->entries[i].count /= divisor;
        stats->entries[i].total /= divisor;
    }
    return stats;
}

// Scale and translate each point in the paged array.
void RangeOperations::TransformPoints_e63630(RangePagedPoints* points, float sx, float sy, float dx, float dy)
{
    constexpr UInt kPageBits = 8;
    constexpr UInt kPageMask = 0xff;
    for (UInt i = 0; i < points->count; ++i) {
        auto& point = points->pages[i >> kPageBits][i & kPageMask];
        point.x = point.x * sx + dx;
        point.y = point.y * sy + dy;
    }
}

// Compare the most significant word before the lower pair.
bool RangeOperations::KeyLess_ed4040(const RangeKey* left, const RangeKey* right)
{
    if (left->high > right->high) {
        return false;
    }
    if (left->high == right->high) {
        const Size a = (static_cast<Size>(left->middle) << 32) | left->low;
        const Size b = (static_cast<Size>(right->middle) << 32) | right->low;
        return a < b;
    }
    return true;
}

// Copy the frame origin followed by the basis vectors.
void RangeOperations::CopyFrame_1098a30(const RangeScene* scene, RangeFrame* output)
{
    output->origin = scene->ref->transform->frame.origin;
    output->basis = scene->ref->transform->frame.basis;
}

// Measure the string when no length is cached.
Size RangeOperations::GetLength_117f480(const RangeString* string)
{
    if (string->length == 0xffff) {
        return wcslen(string->text);
    }
    return string->length;
}

// Return the first matching index or the missing-index sentinel.
UInt RangeOperations::FindIndex_11d2f10(const RangeList* list, Size value)
{
    constexpr UInt kMissing = 0xffffffff;
    UInt result = kMissing;
    const UInt count = list->count;
    for (UInt i = 0; i < count && result == kMissing; ++i) {
        if (list->data[i] == value) {
            result = i;
        }
    }
    return result;
}

// Assign a hundred-wide band, reserving five for values outside the range.
void RangeOperations::SetBand_13e2300(RangeBand* range, int value)
{
    if (value >= 100 && value < 200) {
        range->band = 0;
    } else if (value >= 200 && value < 300) {
        range->band = 1;
    } else if (value >= 300 && value < 400) {
        range->band = 2;
    } else if (value >= 400 && value < 500) {
        range->band = 3;
    } else if (value >= 500 && value < 600) {
        range->band = 4;
    } else {
        range->band = 5;
    }
}

// Zero a contiguous run of coordinates.
void RangeOperations::ClearPoints_15a6640(RangePoints* points, UInt start, UInt count)
{
    auto* point = points->data + start;
    for (UInt i = 0; i < count; ++i) {
        point->x = 0.0f;
        point->y = 0.0f;
        point->z = 0.0f;
        ++point;
    }
}

// Return the first pair with this key.
RangePair* RangeOperations::FindPair_15f9340(const RangeLookup* table, Size key)
{
    auto** data = table->begin;
    const Size count = table->end - data;
    for (Size i = 0; i < count; ++i) {
        auto* pair = data[i];
        if (pair->key == key) {
            return pair;
        }
    }
    return nullptr;
}
