// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorld: EXE_RTTI
// hkOArchive: EXE_RTTI STANDIN; only what these functions need is declared
// Write8, Write32, RememberedObject, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, FindObject, GetWorld, impl, GetClass, unk00, index, WriteObject, CollectObjects, WriteObjectNow, unk10, objects: GUESS(low); offsets and sizes are from the listing
// hkDataObject, hkDataClass, TagfileArchive: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkOArchive : public hkReferencedObject
{
public:
    void Write8(std::uint8_t a_value);    // callee at 0xab7940
    void Write32(std::uint32_t a_value);  // callee at 0xab79d0
};

class hkDataObject;
struct RememberedObject;

class hkDataWorld : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual hkDataObject FindObject(const RememberedObject& a_object) const;
};

class hkDataClass
{
public:
    ~hkDataClass();  // callee at 0xc5b3e0

    hkDataWorld* GetWorld() const;  // callee at 0xc5b450

    void* impl;  // 0
};

class hkDataObject
{
public:
    ~hkDataObject();  // callee at 0xc5aa10

    hkDataClass GetClass() const;  // callee at 0xc5ae00

    void* impl;  // 0
};

struct RememberedObject
{
    std::uint8_t unk00[0x14];  // 00
    std::int32_t index;        // 14
};

// The archive that writes a tag file. It is a local object of the function that calls it, and nothing names its class.
class TagfileArchive : public hkOArchive
{
public:
    std::int32_t WriteObject(const hkDataObject& a_object);
    void         CollectObjects(hkDataWorld* a_world, const hkDataObject& a_object, void* a_unk3);  // callee at 0xc6c9d0
    void         WriteObjectNow(const hkDataObject& a_object);                                      // callee at 0xc6d530

    std::uint8_t              unk10[0x68];  // 10
    hkArray<RememberedObject> objects;      // 78
};
