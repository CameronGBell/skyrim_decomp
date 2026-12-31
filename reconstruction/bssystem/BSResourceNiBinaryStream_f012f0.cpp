// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: drafted from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf012f0 BSResourceNiBinaryStream::BSResourceNiBinaryStream
// CI hash: 0xf012f0 ??0BSResourceNiBinaryStream@@QEAA@AEBV?$BSTSmartPointer@VStream@BSResource@@@@_N1@Z
#include "BSResourceNiBinaryStream_f012f0.h"

// Opens a resource stream for reading and writing, if asked for through a buffer of its own: one of 64 KB, or one that
// takes the whole stream.
BSResourceNiBinaryStream::BSResourceNiBinaryStream(const BSTSmartPointer<BSResource::Stream>& arpStream, bool abPrefetchAll, bool abUseOwnBuffers) :
    stream(arpStream), buffer(nullptr), streamPos(0)
{
    // guess: the allocation context for the parts of a stream
    constexpr std::uint32_t kStreamMemContext = 10;

    AutoMemContext context(kStreamMemContext);
    if (abUseOwnBuffers) {
        arpStream->Open(BSResource::Stream::kUnk3);

        std::uint32_t size;
        if (abPrefetchAll && !arpStream->IsWritable()) {
            size = arpStream->totalSize;
        } else {
            size = 0x10000;
        }
        if (size != 0) {
            const std::size_t bytes = size + sizeof(StreamBuffer);
            void* memory = nullptr;
            if (abPrefetchAll) {
                memory = ReadBuffer_edb9b0::Allocate(static_cast<std::uint32_t>(bytes));
            }
            if (!memory) {
                memory = Allocate121170(bytes);
            }
            if (memory) {
                buffer = static_cast<StreamBuffer*>(memory);
                // The bytes follow the object itself.
                memory = static_cast<char*>(memory) + sizeof(StreamBuffer);
                new (buffer) StreamBuffer(arpStream.get(), size, memory, arpStream->flags);
            }
        }
    } else {
        constexpr long kUnbuffered = BSResource::Stream::kUnk1 | BSResource::Stream::kUnk2 | BSResource::Stream::kUnk3;
        arpStream->Open(!abPrefetchAll ? BSResource::Stream::kUnk3 : kUnbuffered);
    }
    _readFn = Functionf01910;
    _writeFn = Functionf01980;
}
