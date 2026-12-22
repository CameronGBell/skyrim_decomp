// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xed9de0 BSResource::CacheDrive::DoGetInfo1
// CI hash: 0xed9de0 ?DoGetInfo1@CacheDrive@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAUInfo@2@AEAPEAVLocation@2@@Z
// Adapted bodies: none
#include "CacheDrive_ed9de0.h"

namespace BSResource
{
    // Gets the info from the first location that has it and reports that location.
    ErrorCode CacheDrive::DoGetInfo1(const char* a_path, Info& a_info, Location*& a_location)
    {
        ErrorCode          result = ErrorCode::kNotExist;
        std::uint32_t      remaining = locationCount;
        LooseFileLocation* location = locations;
        while (remaining-- != 0 && result != ErrorCode::kNone) {
            result = location->DoGetInfo2(a_path, a_info);
            if (result == ErrorCode::kNone) {
                a_location = location;
            }
            ++location;
        }
        return result;
    }
}
