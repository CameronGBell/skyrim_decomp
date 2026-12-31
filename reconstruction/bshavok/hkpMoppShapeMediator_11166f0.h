// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppShapeMediator: EXE_RTTI
// hkpKeyContainer, Unk01, GetFirstKey, GetNextKey, KeyRecord, key, index, unk08, GetAllKeys, container, numKeys: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpMoppShapeMediator (hkpMoppMediator)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkpKeyContainer : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual std::int32_t GetFirstKey() const;
    virtual std::int32_t GetNextKey(std::int32_t a_key) const;
};
struct KeyRecord
{
    std::int32_t key;         // 00
    std::int32_t index;       // 04
    std::uint8_t unk08[0xC];  // 08
};
class hkpMoppShapeMediator : public hkReferencedObject
{
public:
    void GetAllKeys(KeyRecord* a_out) const;
    hkpKeyContainer* container;  // 10
    std::int32_t     numKeys;    // 18
};
