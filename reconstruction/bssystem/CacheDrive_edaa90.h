// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: LooseFileLocation declaration adapted from the CommonLibSSE-NG headers; CacheDrive layout and helpers are original reconstruction from the pinned image listing and vtables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileLocation, prefix, minimumAsyncPacketSize, asyncSupported: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); prefix is a BSFixedString there
// CacheDrive: CRASHLOGGER_PDB(59818@2026.10.24)
// CacheDrive::Impl: GUESS(low); the pointee of impl, taken from the RTTI name BSResource::CacheDrive::Impl in the community headers
// impl, unk18, locations, locationCount, unk08, refCount, DecRef: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSTSmartPointer.h"
#include "LocationTree_ed13b0.h"

namespace BSResource
{
    // A location backed by loose files.
    class LooseFileLocation : public Location
    {
    public:
        const char*   prefix;                  // 10
        std::uint32_t minimumAsyncPacketSize;  // 18
        bool          asyncSupported;          // 1C
    };
    static_assert(sizeof(LooseFileLocation) == 0x20, "LooseFileLocation size");

    // Location that forwards each request to a list of loose-file locations.
    class CacheDrive : public Location
    {
    public:
        // Shared state of the drive, reference counted.
        class Impl
        {
        public:
            virtual ~Impl();  // 00

            // Removes one reference and returns how many remain.
            inline long DecRef()
            {
                // atomic decrement of the shared reference count
                return _InterlockedDecrement(&refCount);
            }

            std::uint8_t unk08[0x48];  // 08
            long         refCount;     // 50
        };

        ~CacheDrive() override;  // 00

        ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly) override;            // 03
        ErrorCode DoCreateAsyncStream(const char* a_path, BSTSmartPointer<AsyncStream>& a_stream, Location*& a_location, bool a_readOnly) override;  // 04
        ErrorCode DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser) override;                                                    // 05
        ErrorCode DoGetInfo1(const char* a_path, Info& a_info, Location*& a_location) override;                                                     // 06
        ErrorCode DoGetInfo2(const char* a_path, Info& a_info) override;                                                                            // 07
        ErrorCode DoDelete(const char* a_path) override;                                                                                            // 08

        BSTSmartPointer<Impl> impl;           // 10
        std::uint64_t         unk18;          // 18
        LooseFileLocation*    locations;      // 20
        std::uint32_t         locationCount;  // 28
    };
    static_assert(offsetof(CacheDrive, impl) == 0x10, "CacheDrive::impl offset");
    static_assert(offsetof(CacheDrive, locations) == 0x20, "CacheDrive::locations offset");
    static_assert(offsetof(CacheDrive, locationCount) == 0x28, "CacheDrive::locationCount offset");
    static_assert(sizeof(CacheDrive) == 0x30, "CacheDrive size");
}
