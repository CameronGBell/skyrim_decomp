// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2b650 hkSerializeUtil::DetectFormat
// CI hash: 0xc2b650 ?DetectFormat@hkSerializeUtil@@SA?AV?$hkEnum@W4FileFormat@@H@@PEAX@Z
// Adapted bodies: none
#include "hkSerializeUtil_c2b650.h"

// Reads the details and gives back only the format.
FormatType hkSerializeUtil::DetectFormat(void* a_reader)
{
    FormatDetails details;
    DetectFormat(a_reader, details);
    return details.type;
}
