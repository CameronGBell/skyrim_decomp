// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image, community boundary metadata and existing project declarations).
// Code origin: original reconstruction. Parameter roles inferred from the corresponding target routines.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
// 0x5709b0 PtrOffsetTail1::Op5709b0
// CI hash: 0x5709b0 ?Op5709b0@PtrOffsetTail1@@SAXPEAUQueueOwner@Tail1@@@Z
// 0x618180 PtrOffsetTail1::Op618180
// CI hash: 0x618180 ?Op618180@PtrOffsetTail1@@SAXPEAUTextOwner@Tail1@@PEBDPEAD@Z
// 0x6bada0 PtrOffsetTail1::Op6bada0
// CI hash: 0x6bada0 ?Op6bada0@PtrOffsetTail1@@SAXPEAUCleanupOwner@Tail1@@@Z
// 0x10a18a0 PtrOffsetTail1::Op10a18a0
// CI hash: 0x10a18a0 ?Op10a18a0@PtrOffsetTail1@@SA_NPEBUSolverOwner@Tail1@@H@Z
// 0x1152830 PtrOffsetTail1::Op1152830
// CI hash: 0x1152830 ?Op1152830@PtrOffsetTail1@@SAXPEAUIndexOwner@Tail1@@PEBUIndexKey@3@@Z
// 0x1153d10 PtrOffsetTail1::Op1153d10
// CI hash: 0x1153d10 ?Op1153d10@PtrOffsetTail1@@SAPEAXPEAUIndexOwner@Tail1@@PEBUIndexKey@3@@Z
#include "PtrOffsetTail1.h"

using namespace Tail1;

// Drain the embedded queue.
void PtrOffsetTail1::Op5709b0(QueueOwner* owner)
{
    Function576bc0(&owner->queue);
}

// Append formatted text to the owned list.
void PtrOffsetTail1::Op618180(TextOwner* owner, const char* format, va_list args)
{
    owner->list.AddFormattedV(format, args);
}

// Destroy the embedded resource.
void PtrOffsetTail1::Op6bada0(CleanupOwner* owner)
{
    owner->resource.~Objeb1100();
}

// Check the requested solver allocation.
bool PtrOffsetTail1::Op10a18a0(const SolverOwner* owner, std::int32_t size)
{
    return owner->allocator.Function10e0b90(size);
}

// Forward the key to the index.
void PtrOffsetTail1::Op1152830(IndexOwner* owner, const IndexKey* key)
{
    Target_114fe60(&owner->index, key);
}

// Look up a key in the index.
void* PtrOffsetTail1::Op1153d10(IndexOwner* owner, const IndexKey* key)
{
    return Target_1150030(&owner->index, key);
}
