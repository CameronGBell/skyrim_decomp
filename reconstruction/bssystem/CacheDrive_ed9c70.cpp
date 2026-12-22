// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xed9c70 BSResource::CacheDrive::DoCreateAsyncStream
// CI hash: 0xed9c70 ?DoCreateAsyncStream@CacheDrive@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAV?$BSTSmartPointer@VAsyncStream@BSResource@@@@AEAPEAVLocation@2@_N@Z
// Adapted bodies: none
#include "CacheDrive_ed9c70.h"

namespace BSResource
{
    // Opens an asynchronous stream from the first location that succeeds.
    ErrorCode CacheDrive::DoCreateAsyncStream(const char* a_path, BSTSmartPointer<AsyncStream>& a_stream, Location*& a_location, bool a_readOnly)
    {
        ErrorCode          result = ErrorCode::kNotExist;
        std::uint32_t      remaining = locationCount;
        LooseFileLocation* location = locations;
        while (remaining-- != 0 && result != ErrorCode::kNone) {
            result = location->CreateAsyncStream(a_path, a_stream, a_location, a_readOnly);
            ++location;
        }
        return result;
    }
}
