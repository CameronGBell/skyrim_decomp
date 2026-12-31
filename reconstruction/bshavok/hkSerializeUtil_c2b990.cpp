// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2b990 hkSerializeUtil::IsLoadable
// CI hash: 0xc2b990 ?IsLoadable@hkSerializeUtil@@SAHPEAVhkStreamReader@@@Z
// Adapted bodies: none
#include "hkSerializeUtil_c2b990.h"

// A file can be loaded when it is a tag file, was written by this version for this machine, or can be converted.
std::int32_t hkSerializeUtil::IsLoadable(hkStreamReader* a_reader)
{
    if (!a_reader || !a_reader->IsOk()) {
        return 0;
    }
    if (DetectTagfile(a_reader).value > 1) {
        return 1;
    }
    FormatDetails details;
    DetectFormat(a_reader, details);
    if (details.type == 2 && CompareBytes(details.layout, g_hostLayout, 4) == 0) {
        if (CompareTextOrNull(details.version, GetCurrentVersion()) == 0 || g_versionRegistry->CanLoad(details)) {
            return 1;
        }
    } else if (details.type == 3 && g_versionRegistry->CanLoad(details)) {
        return 1;
    }
    return 0;
}
