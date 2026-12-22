// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xed9d00 BSResource::CacheDrive::DoTraversePrefix
// CI hash: 0xed9d00 ?DoTraversePrefix@CacheDrive@BSResource@@UEAA?AW4ErrorCode@2@PEBDAEAVLocationTraverser@2@@Z
// Adapted bodies: none
#include "CacheDrive_ed9d00.h"

namespace BSResource
{
    // Passes the traverser over every location.
    ErrorCode CacheDrive::DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser)
    {
        std::uint32_t      remaining = locationCount;
        LooseFileLocation* location = locations;
        while (remaining-- != 0) {
            location->DoTraversePrefix(a_path, a_traverser);
            ++location;
        }
        return ErrorCode::kNone;
    }
}
