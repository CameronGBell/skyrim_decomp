// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeca0d0 Buffer_eca0d0::~Buffer_eca0d0
// CI hash: 0xeca0d0 ??1Buffer_eca0d0@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_eca0d0.h"

static inline bool hasPendingData_eca0d0(const Buffer_eca0d0& buffer)
{
    return buffer.start < buffer.position && buffer.position <= buffer.limit;
}

// Flush a nonempty buffered range when the stream allows writes.
Buffer_eca0d0::~Buffer_eca0d0()
{
    if ((flags & 2) && hasPendingData_eca0d0(*this)) {
        std::uint64_t written = 0;
        if (stream->flags & 1) {
            stream->ops->write(stream, data, position - start, &written);
        }
    }
}
