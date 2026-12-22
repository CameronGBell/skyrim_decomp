// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xed9d70 BSResource::CacheDrive::DoGetInfo2
// CI hash: 0xed9d70 ?DoGetInfo2@CacheDrive@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAUInfo@2@@Z
// Adapted bodies: none
#include "CacheDrive_ed9d70.h"

namespace BSResource
{
    // Gets the info from the first location that has it.
    ErrorCode CacheDrive::DoGetInfo2(const char* a_path, Info& a_info)
    {
        ErrorCode          result = ErrorCode::kNotExist;
        std::uint32_t      remaining = locationCount;
        LooseFileLocation* location = locations;
        while (remaining-- != 0 && result != ErrorCode::kNone) {
            result = location->DoGetInfo2(a_path, a_info);
            ++location;
        }
        return result;
    }
}
