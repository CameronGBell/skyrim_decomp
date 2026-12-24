// Source exposure: binary-analysis (pinned image).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction by struggle387, carried forward from PR #3078.
// EntryChecks, EntryCheckData: GUESS(low); names and partial layouts inferred from field access and control flow.
// 0x14565e0 EntryChecks::GetLast_14565e0
// 0x1404480 EntryChecks::GetLast_1404480
// 0xb76d40 EntryChecks::GetSizes_b76d40
// 0x1350c70 EntryChecks::GetEnd_1350c70
// 0xcc3a50 EntryChecks::KeepLowest_cc3a50
// 0xc77d40 EntryChecks::ResetIndices_c77d40
// 0x8e7910 EntryChecks::ClearValues_8e7910
// 0x15a6600 EntryChecks::ClearPoints_15a6600
// 0x39eb40 EntryChecks::ResetPoints_39eb40
// 0x454500 EntryChecks::AcceptChoice_454500
// 0x1228840 EntryChecks::GetRemaining_1228840
// 0xc67200 EntryChecks::InitBuckets_c67200
// 0xb65880 EntryChecks::SwitchAndClear_b65880
// 0xc78450 EntryChecks::InitBuckets_c78450
// 0xd2bfb0 EntryChecks::CheckMode_d2bfb0
// 0x1498890 EntryChecks::FindKey_1498890
// 0x1023de0 EntryChecks::SelectKind_1023de0
// 0xac4d20 EntryChecks::CountPairs_ac4d20
// 0x1019620 EntryChecks::EmitEdges_1019620
// 0xd47cb0 EntryChecks::FindEquivalent_d47cb0
// CI hash: 0x39eb40 ?ResetPoints_39eb40@EntryChecks@@SAXPEAUPointList@EntryCheckData@@II@Z
// CI hash: 0x454500 ?AcceptChoice_454500@EntryChecks@@SA_NPEBUChoiceEntry@EntryCheckData@@@Z
// CI hash: 0x8e7910 ?ClearValues_8e7910@EntryChecks@@SAXPEAUValueList@EntryCheckData@@II@Z
// CI hash: 0xac4d20 ?CountPairs_ac4d20@EntryChecks@@SAHPEBUPairTable@EntryCheckData@@_K1@Z
// CI hash: 0xb65880 ?SwitchAndClear_b65880@EntryChecks@@SAXPEAUSwitchState@EntryCheckData@@PEAUPointOwner@3@E@Z
// CI hash: 0xb76d40 ?GetSizes_b76d40@EntryChecks@@SAXPEBUGroupInfo@EntryCheckData@@_NPEAUSizePair@3@@Z
// CI hash: 0xc67200 ?InitBuckets_c67200@EntryChecks@@SAXPEAUBucket32Table@EntryCheckData@@PEAUBucket32@3@I@Z
// CI hash: 0xc77d40 ?ResetIndices_c77d40@EntryChecks@@SAXPEAUSlotTable@EntryCheckData@@@Z
// CI hash: 0xc78450 ?InitBuckets_c78450@EntryChecks@@SAXPEAUBucket24Table@EntryCheckData@@PEAUBucket24@3@I@Z
// CI hash: 0xcc3a50 ?KeepLowest_cc3a50@EntryChecks@@SAXPEAUBestEntry@EntryCheckData@@PEBUScoredEntry@3@@Z
// CI hash: 0xd2bfb0 ?CheckMode_d2bfb0@EntryChecks@@SA_NPEBUModeOwner@EntryCheckData@@I@Z
// CI hash: 0xd47cb0 ?FindEquivalent_d47cb0@EntryChecks@@SAPEAUChainEntry@EntryCheckData@@PEBUChainHead@3@HPEBU23@@Z
// CI hash: 0x1019620 ?EmitEdges_1019620@EntryChecks@@SAIIPEB_NPEAG@Z
// CI hash: 0x1023de0 ?SelectKind_1023de0@EntryChecks@@SAII@Z
// CI hash: 0x1228840 ?GetRemaining_1228840@EntryChecks@@SA_NPEBUBudgetEntry@EntryCheckData@@PEAM@Z
// CI hash: 0x1350c70 ?GetEnd_1350c70@EntryChecks@@SAPEAUSmallRecord@EntryCheckData@@PEAUSmallBuffer@3@@Z
// CI hash: 0x1404480 ?GetLast_1404480@EntryChecks@@SAPEAUMediumRecord@EntryCheckData@@PEAUMediumBuffer@3@@Z
// CI hash: 0x14565e0 ?GetLast_14565e0@EntryChecks@@SAPEAUSmallRecord@EntryCheckData@@PEAUSmallBuffer@3@@Z
// CI hash: 0x1498890 ?FindKey_1498890@EntryChecks@@SAHPEBULookupSlots@EntryCheckData@@PEB_K@Z
// CI hash: 0x15a6600 ?ClearPoints_15a6600@EntryChecks@@SAXPEAUTriples@EntryCheckData@@II@Z
#include "EntryChecks.h"
#include <string.h>

using namespace EntryCheckData;

// Select the last record in external or inline storage.
SmallRecord* EntryChecks::GetLast_14565e0(SmallBuffer* buffer)
{
    return (buffer->data != buffer->end ? buffer->data + (buffer->count - 1) : buffer->local + (buffer->count - 1));
}

// Select the last record in external or inline storage.
MediumRecord* EntryChecks::GetLast_1404480(MediumBuffer* buffer)
{
    return buffer->data != buffer->end ? buffer->data + (buffer->count - 1) : buffer->local + (buffer->count - 1);
}

// Each included group contributes three eight-byte items.
void EntryChecks::GetSizes_b76d40(const GroupInfo* info, bool include, SizePair* result)
{
    if (include) {
        result->count = 3 * info->groups;
        result->bytes = 8 * result->count;
    } else {
        memset(result, 0, sizeof(*result));
    }
}

// Select the end position in external or inline storage.
SmallRecord* EntryChecks::GetEnd_1350c70(SmallBuffer* buffer)
{
    return (buffer->data != buffer->end ? buffer->data + buffer->count : buffer->local + buffer->count);
}

// Replace the stored entry on the first visit or a lower score.
void EntryChecks::KeepLowest_cc3a50(BestEntry* result, const ScoredEntry* candidate)
{
    if (!result->present || result->best.score > candidate->score) {
        result->present = true;
        result->best = *candidate;
        result->score = candidate->score;
    }
}

// Invalidate each slot and preserve the high flag on the count.
void EntryChecks::ResetIndices_c77d40(SlotTable* table)
{
    constexpr unsigned kHighFlag = 0x80000000;
    int count = table->last + 1;
    for (long long i = 0; i < count; ++i) {
        table->slots[i].index = -1;
    }
    table->countFlags &= kHighFlag;
}

// Clear the value and state of each selected slot.
void EntryChecks::ClearValues_8e7910(ValueList* list, unsigned start, unsigned count)
{
    ValueSlot* slot = list->slots + start;
    for (unsigned i = 0; i < count; ++i) {
        slot->value = 0;
        slot->state = 0;
        ++slot;
    }
}

// Clear a contiguous range of points.
void EntryChecks::ClearPoints_15a6600(Triples* list, unsigned start, unsigned count)
{
    Triple* point = list->points + start;
    for (unsigned i = 0; i < count; ++i) {
        point->x = 0.0f;
        point->y = 0.0f;
        point->z = 0.0f;
        ++point;
    }
}

// Invalidate the indices and clear the points in a range.
void EntryChecks::ResetPoints_39eb40(PointList* list, unsigned start, unsigned count)
{
    PointSlot* slots = list->slots + start;
    for (unsigned i = 0; i < count; ++i) {
        slots->index = -1;
        slots->point.x = 0.0f;
        slots->point.y = 0.0f;
        slots->point.z = 0.0f;
        ++slots;
    }
}

// Require a key for the first kind or a code below the limit for the second.
bool EntryChecks::AcceptChoice_454500(const ChoiceEntry* entry)
{
    constexpr int kCodeLimit = 103;
    return (entry->kind == 0 && entry->value.key != 0) ||
    (entry->kind == 1 && entry->value.code < kCodeLimit);
}

// Report a nonnegative remainder for kind one.
bool EntryChecks::GetRemaining_1228840(const BudgetEntry* entry, float* result)
{
    bool valid = entry->kind == 1;
    *result = 0.0f;
    if (valid) {
        *result = entry->limit - (entry->used + entry->base);
        if (!(*result >= 0.0f)) {
            *result = 0.0f;
        }
    }
    return valid;
}

// Use the complete buckets in the supplied storage and mark them empty.
void EntryChecks::InitBuckets_c67200(Bucket32Table* table, Bucket32* buckets, unsigned bytes)
{
    constexpr unsigned kExternal = 0x80000000;
    constexpr unsigned long long kEmpty = ~0ULL;
    int count = bytes / 32;
    table->buckets = buckets;
    table->flags = kExternal;
    table->last = count - 1;
    for (int i = 0; i < count; ++i) {
        table->buckets[i].key = kEmpty;
    }
}

// Set complementary switches and clear any linked points.
// CrashLogger suggests a constraint-data owner. The flags and linked point stores support the operation name only.
void EntryChecks::SwitchAndClear_b65880(SwitchState* state, PointOwner* owner, unsigned char enabled)
{
    state->enabled = enabled;
    state->disabled = !enabled;
    if (owner && owner->link && owner->link->points) {
        PointPair* points = owner->link->points;
        points->third.x = 0.0f;
        points->third.y = 0.0f;
        points->third.z = 0.0f;
        points->fourth.x = 0.0f;
        points->fourth.y = 0.0f;
        points->fourth.z = 0.0f;
        points->first.x = 0.0f;
        points->first.y = 0.0f;
        points->first.z = 0.0f;
        points->second.x = 0.0f;
        points->second.y = 0.0f;
        points->second.z = 0.0f;
    }
}

// Use the complete buckets in the supplied storage and mark them empty.
void EntryChecks::InitBuckets_c78450(Bucket24Table* table, Bucket24* buckets, unsigned bytes)
{
    constexpr unsigned kExternal = 0x80000000;
    constexpr unsigned long long kEmpty = ~0ULL;
    int count = bytes / sizeof(Bucket24);
    table->buckets = buckets;
    table->flags = kExternal;
    table->last = count - 1;
    for (int i = 0; i < count; ++i) {
        table->buckets[i].key = kEmpty;
    }
}

// Apply the additional state tests for modes zero and three.
bool EntryChecks::CheckMode_d2bfb0(const ModeOwner* owner, unsigned mode)
{
    constexpr unsigned kSpecial = 0x100;
    constexpr unsigned kCommonBit = 4;
    if (mode == 0 || mode == 3) {
        if ((owner->data->flags & kSpecial) || owner->data->state < -1) {
            return true;
        }
    }
    if (TestBit(owner->data->flags, kCommonBit)) {
        return true;
    }
    return false;
}

// Find the first slot matching the key, or return the missing marker.
int EntryChecks::FindKey_1498890(const LookupSlots* list, const unsigned long long* key)
{
    constexpr unsigned kMissing = 0xFFFFFFFF;
    int result = kMissing;
    for (unsigned i = 0; result == kMissing && i < list->size / 8; ++i) {
        if (list->slots[i].key == *key) {
            result = i;
        }
    }
    return result;
}

// Select the kind associated with the highest priority flag.
unsigned EntryChecks::SelectKind_1023de0(unsigned flags)
{
    unsigned kind = 0;
    if (flags & 0x8) {
        kind = (flags & 0x800) ? 5 : 4;
    } else if (flags & 0x10) {
        kind = 1;
    } else if (flags & 0x200) {
        kind = 2;
    } else if (flags & 0x400) {
        kind = 3;
    } else if (flags & 0x100) {
        kind = 6;
    } else if (flags & 0x80) {
        kind = 7;
    }
    return kind;
}

// Count matching pairs in the probe sequence.
int EntryChecks::CountPairs_ac4d20(const PairTable* table, unsigned long long key, unsigned long long value)
{
    constexpr unsigned kMultiplier = 0x9E3779B1;
    constexpr unsigned long long kEmpty = ~0ULL;
    unsigned index = static_cast<unsigned>(key >> 4) * kMultiplier & table->mask;
    int count = 0;
    while (table->slots[index].key != kEmpty) {
        if (table->slots[index].key == key && table->slots[index].value == value) {
            ++count;
        }
        index = (index + 1) & table->mask;
    }
    return count;
}

// Write the endpoints of enabled edges along an open chain.
// Requires a nonzero count for the unsigned upper bound.
unsigned EntryChecks::EmitEdges_1019620(unsigned count, const bool* enabled, unsigned short* output)
{
    unsigned written = 0;
    for (unsigned i = 0; i < count - 1; ++i) {
        if (enabled[i]) {
            unsigned next = i + 1;
            output[written] = i;
            output[written + 1] = next;
            written += 2;
        }
    }
    return written;
}

// Compare the extra detail only when the corresponding flag is set.
ChainEntry* EntryChecks::FindEquivalent_d47cb0(const ChainHead* chains, int index, const ChainEntry* key)
{
    constexpr unsigned kHasDetail = 0x20000;
    for (ChainEntry* item = chains[index].head; item; item = item->next) {
        if (item->kind == key->kind && item->second == key->second &&
        item->first == key->first && item->fourth == key->fourth &&
        item->third == key->third && item->flags == key->flags &&
        (!(item->flags & kHasDetail) || item->detail == key->detail)) {
            return item;
        }
    }
    return nullptr;
}
