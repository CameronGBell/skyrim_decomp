// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the location declarations are shared with the unit at 0xed13b0; members read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::DevNull: CRASHLOGGER_PDB(59818@2026.10.24); the class sits in an unnamed namespace in the image
// DevNull::unk10, DevNull::streams, AssignStream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "AsyncArchiveStream_eca6c0.h"

namespace BSResource
{
    // Location that hands out fixed placeholder streams for any path.
    class DevNull : public Location
    {
    public:
        ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly) override;  // 03
        ErrorCode DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser) override;  // 05

        std::uint64_t unk10;                   // 10
        BSTSmartPointer<Stream> streams[2];    // 18; indexed by the read-only flag
    };
    static_assert(sizeof(DevNull) == 0x28, "DevNull size");

    // Points a holder at another stream: the new one is counted before the old one is dropped.
    inline void AssignStream(BSTSmartPointer<Stream>& a_to, const BSTSmartPointer<Stream>& a_from)
    {
        Stream* incoming = a_from.ptr;
        Stream* held = a_to.ptr;
        if (incoming != held) {
            if (incoming) {
                incoming->IncRef();
            }
            a_to.ptr = incoming;
            if (held && held->DecRef() == 0) {
                delete held;
            }
        }
    }
}
