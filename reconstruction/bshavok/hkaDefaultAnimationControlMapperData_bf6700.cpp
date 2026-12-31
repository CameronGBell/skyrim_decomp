// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf6700 hkaDefaultAnimationControlMapperData::hkaDefaultAnimationControlMapperData
// CI hash: 0xbf6700 ??0hkaDefaultAnimationControlMapperData@@QEAA@PEBVhkaSkeletonMapper@@PEBVhkaAnimationBinding@@@Z
// Adapted bodies: none
#include "hkaDefaultAnimationControlMapperData_bf6700.h"

// Shares the mapper and builds its three tables for this binding.
hkaDefaultAnimationControlMapperData::hkaDefaultAnimationControlMapperData(const hkaSkeletonMapper* a_mapper, const hkaAnimationBinding* a_binding)
{
    mapper = a_mapper;
    mapper->AddReference();
    BuildTables(a_mapper, a_binding, srcBoneToTrackIndices, dstBoneToTrackIndices, dstTrackToBoneIndices);
}
