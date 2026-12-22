// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the location declarations are shared with the unit at 0xed13b0; members read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::GlobalPaths: CRASHLOGGER_PDB(59818@2026.10.24); the class sits in an unnamed namespace in the image
// GlobalPaths::DoDelete, GlobalPaths::names, GlobalPaths::rootLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GlobalPaths::unk10, GlobalPaths::kMaxPath, GlobalPaths::GetPrefix: GUESS(low)
// strcpy_s, strcat_s: the C runtime's secure string functions, as declared in the standard headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "../bscore/BSFixedString.h"
#include "../bscore/BSTArray.h"
#include "AsyncArchiveStream_eca6c0.h"

namespace BSResource
{
    // Looks a relative path up under a list of prefixes before trying it as given.
    class GlobalPaths : public Location
    {
    public:
        static constexpr std::size_t kMaxPath = 260;

        ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly) override;    // 03
        ErrorCode DoCreateAsyncStream(const char* a_path, BSTSmartPointer<AsyncStream>& a_out, Location*& a_location, bool a_readOnly) override;  // 04
        ErrorCode DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser) override;  // 05
        ErrorCode DoGetInfo1(const char* a_path, Info& a_info, Location*& a_location) override;   // 06
        ErrorCode DoDelete(const char* a_path) override;                                          // 08

        // Returns the prefix at a_index.
        inline const char* GetPrefix(std::uint32_t a_index) const
        {
            return static_cast<const BSFixedString*>(names.data)[a_index].value;
        }

        std::uint64_t unk10;            // 10
        BSTArray<BSFixedString> names;  // 18; the prefixes
        Location* rootLocation;         // 30; where the joined paths are opened
    };
    static_assert(sizeof(GlobalPaths) == 0x38, "GlobalPaths size");
}
