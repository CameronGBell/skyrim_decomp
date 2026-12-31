// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppCodeGenerator: EXE_RTTI
// maxSize, currentSize, code, infos: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkpMoppCodeGenerator : public hkReferencedObject
{
public:
    explicit hkpMoppCodeGenerator(std::int32_t a_maxSize);
    virtual ~hkpMoppCodeGenerator();

    std::int32_t   maxSize;      // 10
    std::int32_t   currentSize;  // 14
    void*          code;         // 18
    hkArray<void*> infos;        // 20
};
