// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none declared.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf01650 BSResourceNiBinaryStream::tell
// CI hash: 0xf01650 ?tell@BSResourceNiBinaryStream@@UEBAIXZ
// 0xf01600 BSResourceNiBinaryStream::good
// CI hash: 0xf01600 ?good@BSResourceNiBinaryStream@@UEBA_NXZ
// 0xf016e0 BSResourceNiBinaryStream::set_endian_swap
// CI hash: 0xf016e0 ?set_endian_swap@BSResourceNiBinaryStream@@UEAAX_N@Z
// 0xf01be0 BSResourceNiBinaryStream::~BSResourceNiBinaryStream
// CI hash: 0xf01be0 ??_GBSResourceNiBinaryStream@@UEAAPEAXI@Z
// 0xf01660 BSResourceNiBinaryStream::get_info
// CI hash: 0xf01660 ?get_info@BSResourceNiBinaryStream@@UEAAXAEAUBufferInfo@@@Z
// 0xf014c0 BSResourceNiBinaryStream::~BSResourceNiBinaryStream
// CI hash: 0xf014c0 ??1BSResourceNiBinaryStream@@UEAA@XZ
// get_info: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger calls 0xf01be0 dtor_deleting; it is the deleting form of the destructor at 0xf014c0, whose name agrees.
#include "BSResourceNiBinaryStream.h"
#include <intrin.h>

BSResourceNiBinaryStream::BSResourceNiBinaryStream()
{
	stream = nullptr;
	buffer = nullptr;
	streamPos = 0;
	lastError = 0;
}

bool BSResourceNiBinaryStream::good() const
{
	return stream != nullptr;
}

std::uint32_t BSResourceNiBinaryStream::tell() const
{
	return streamPos;
}

void BSResourceNiBinaryStream::set_endian_swap(bool a_doSwap)
{
	if (a_doSwap) {
		_readFn = ReadSwap;
		_writeFn = WriteSwap;
	} else {
		_readFn = ReadNoSwap;
		_writeFn = WriteNoSwap;
	}
}

void BSResourceNiBinaryStream::get_info(BufferInfo& a_buf)
{
	a_buf.buffer = nullptr;
	a_buf.totalSize = stream ? stream->totalSize : 0;
	if (buffer) {
		// FillInfo: GUESS(low) OBSERVED; the call passes streamPos and lastError together as one 8-byte value
		buffer->FillInfo(&a_buf, &a_buf.bufferReadSize, *reinterpret_cast<const std::uint64_t*>(&streamPos));
		a_buf.bufferAllocSize = a_buf.bufferReadSize;
		buffer->flags &= ~1u;
	} else {
		a_buf.bufferAllocSize = 0;
		a_buf.bufferReadSize = 0;
		a_buf.bufferPos = 0;
	}
	a_buf.streamPos = streamPos;
}

namespace
{
// WritePending: GUESS(low); the resource owner must allow the buffered write.
// noexcept: the target's exception data has one state, over this write alone, and its action is the runtime's __std_terminate.
inline void WritePending(BSResource::Stream* owner, void* data, std::uint64_t length, WrittenCount* written) noexcept
{
    if (owner->refCount & 1) {
        owner->Unk_07(data, length, written);
    }
}
}

// Flush the pending writable span, then release the buffer and the resource stream.
BSResourceNiBinaryStream::~BSResourceNiBinaryStream()
{
    if (StreamBuffer* current = buffer) {
        if ((current->flags & 2u) && current->begin < current->position &&
            current->position <= current->limit) {
            WrittenCount written;
            WritePending(current->owner, current->data, current->position - current->begin, &written);
        }

        if (buffer->TestBufferRelease()) {
            buffer->ReleaseBuffer();
        } else {
            StreamBuffer* storage = buffer;
            if (BufferHeapState != 2) {
                EnsureBufferHeap(&StreamBufferHeap, &BufferHeapState);
            }
            FreeStreamBuffer(&StreamBufferHeap, storage, false);
        }
    }

    if (BSResource::Stream* resource = stream) {
        long observed;
        do {
            observed = resource->refCount;
            // Clear transient flags without losing a concurrent update.
        } while (_InterlockedCompareExchange(&resource->refCount, observed & ~14L, observed) != observed);
        resource->Close();

        if ((resource = stream) != nullptr) {
            long next;
            observed = resource->refCount;
            long previous;
            do {
                previous = observed;
                next = previous - 0x1000;
                // Preserve concurrent changes to the reference count.
                observed = _InterlockedCompareExchange(&resource->refCount, next, previous);
            } while (observed != previous);
            if ((next & ~0xfffL) == 0) {
                delete resource;
            }
        }
    }
}
