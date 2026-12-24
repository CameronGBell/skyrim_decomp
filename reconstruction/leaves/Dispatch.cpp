// Source exposure: binary-analysis (pinned image).
// Code origin: original reconstruction by struggle387, carried forward from PR #3078.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Dispatch, DispatchData: GUESS(low); names and partial layouts inferred from access patterns.
// 0x7f0860 Dispatch::Assign_7f0860
// 0xfd8aa0 Dispatch::Assign_fd8aa0
// 0x3fdce0 Dispatch::ReadBlock_3fdce0
// 0x3fdee0 Dispatch::WriteBlock_3fdee0

// CI hash: 0x3fdce0 ?ReadBlock_3fdce0@Dispatch@@SAXPEAUAdapter@DispatchData@@PEAXI@Z
// CI hash: 0x3fdee0 ?WriteBlock_3fdee0@Dispatch@@SAXPEAUAdapter@DispatchData@@PEAXI@Z
// CI hash: 0x7f0860 ?Assign_7f0860@Dispatch@@SAXPEAUHolder@DispatchData@@PEBQEAUCounted@3@@Z
// CI hash: 0xfd8aa0 ?Assign_fd8aa0@Dispatch@@SAXPEAUHolder@DispatchData@@PEBQEAUCounted@3@@Z
#include "Dispatch.h"

using namespace DispatchData;

// Replace an owned reference while preserving the reference counts.
void Dispatch::Assign_7f0860(Holder* holder, Counted* const* src)
{
    auto next = *src;
    auto old = holder->object;
    if (old != next) {
        if (next) { _InterlockedIncrement(&next->references); } // Acquire before publishing the pointer.
        holder->object = next;
        if (old && _InterlockedExchangeAdd(&old->references, -1) == 1) { // Release the previous reference atomically.
            old->Release();
        }
    }
}

// Replace an owned reference while preserving the reference counts.
void Dispatch::Assign_fd8aa0(Holder* holder, Counted* const* src)
{
    auto next = *src;
    auto old = holder->object;
    if (old != next) {
        if (next) { _InterlockedIncrement(&next->references); } // Acquire before publishing the pointer.
        holder->object = next;
        if (old && _InterlockedExchangeAdd(&old->references, -1) == 1) { // Release the previous reference atomically.
            old->Release();
        }
    }
}

// Request one byte per item and accumulate the transfer count.
// CrashLogger suggests a stream buffer reader. The forwarded read identifies the operation, with the owner unresolved.
void Dispatch::ReadBlock_3fdce0(Adapter* adapter, void* data, unsigned count)
{
    auto stream = adapter->stream;
    unsigned width = 1;
    stream->count += stream->read(stream, data, count, &width, 1);
}

// Request one byte per item and accumulate the transfer count.
// CrashLogger suggests a stream buffer writer. The forwarded write identifies the operation, with the owner unresolved.
void Dispatch::WriteBlock_3fdee0(Adapter* adapter, void* data, unsigned count)
{
    auto stream = adapter->stream;
    unsigned width = 1;
    stream->count += stream->write(stream, data, count, &width, 1);
}
