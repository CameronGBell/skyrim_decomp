// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x13fa4e0 ?MoveTextBuffer@@YAPEAV?$vector@DV?$StdAllocator@D@impl@bnet@@@std@@PEAX$$QEAV12@@Z
// 0x13fa4e0 MoveTextBuffer
// Adapted bodies: none
#include "FreeFunction_13fa4e0.h"

#include <new>
#include <utility>

// Transfer a text buffer into caller storage.
TextBuffer* MoveTextBuffer(void* a_storage, TextBuffer&& a_source)
{
    return new (a_storage) TextBuffer(std::move(a_source));
}
