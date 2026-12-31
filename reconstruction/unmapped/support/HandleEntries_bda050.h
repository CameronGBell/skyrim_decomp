// Source exposure: mixed (the pinned image listing; through QueuedEntryHandle_beaf00.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HandleRecordFor_bdc160, Handle: GUESS(low) STANDIN
// HandleRecord, unk00, unk04, unk08, handle, unk18, HandleEntries, DestroyRange, entries: GUESS(low); offsets and sizes are from the listing
// QueuedEntryHandle: from QueuedEntryHandle_beaf00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "QueuedEntryHandle_beaf00.h"

template <class Handle>
struct HandleRecordFor_bdc160
{
    // A new record is empty.
    HandleRecordFor_bdc160() : unk00(0), unk04(0), unk08(0), handle{}, unk18(0) {}

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    std::uint32_t unk08;   // 08
    Handle        handle;  // 10
    std::uint32_t unk18;   // 18
};
using HandleRecord = HandleRecordFor_bdc160<QueuedEntryHandle>;
static_assert(offsetof(HandleRecord, handle) == 0x10, "HandleRecord::handle offset");
static_assert(offsetof(HandleRecord, unk18) == 0x18, "HandleRecord::unk18 offset");
static_assert(sizeof(HandleRecord) == 0x20, "HandleRecord size");

class HandleEntries
{
public:
    void DestroyRange(std::uint32_t a_first, std::uint32_t a_count);

    HandleRecord* entries;  // 00
};
