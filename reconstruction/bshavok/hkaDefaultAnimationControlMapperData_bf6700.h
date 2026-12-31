// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaAnimationBinding, hkaSkeletonMapper, hkaDefaultAnimationControlMapperData: EXE_RTTI STANDIN; only what these functions need is declared
// hkaDefaultAnimationControlMapperData::mapper, hkaDefaultAnimationControlMapperData::srcBoneToTrackIndices, hkaDefaultAnimationControlMapperData::dstBoneToTrackIndices, hkaDefaultAnimationControlMapperData::dstTrackToBoneIndices: CRASHLOGGER_PDB(59818@2026.10.24)
// BuildTables: GUESS(low); offsets and sizes are from the listing
// EmptyArray: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkaAnimationBinding;

class hkaSkeletonMapper : public hkReferencedObject
{
};

// An array that starts empty and without a block.
template <class T>
struct EmptyArray : public hkArray<T>
{
    // An array that starts empty and without a block.
    EmptyArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = 0x80000000;
    }
};

void BuildTables(const hkaSkeletonMapper* a_mapper, const hkaAnimationBinding* a_binding, hkArray<std::int16_t>& a_out1, hkArray<std::int16_t>& a_out2, hkArray<std::int16_t>& a_out3);  // callee at 0xbedfe0

class hkaDefaultAnimationControlMapperData : public hkReferencedObject
{
public:
    hkaDefaultAnimationControlMapperData(const hkaSkeletonMapper* a_mapper, const hkaAnimationBinding* a_binding);
    virtual ~hkaDefaultAnimationControlMapperData();

    const hkaSkeletonMapper* mapper;                 // 10
    EmptyArray<std::int16_t> srcBoneToTrackIndices;  // 18
    EmptyArray<std::int16_t> dstBoneToTrackIndices;  // 28
    EmptyArray<std::int16_t> dstTrackToBoneIndices;  // 38
};
