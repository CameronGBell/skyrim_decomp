// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpFastMeshShape: EXE_RTTI
// hkpShape, hkpShapeContainer, hkpMeshShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShape::userData, hkpShape::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkFinishLoadedObjectFlag: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// isFinishing, unk08, FinishLoaded: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpShape (hkReferencedObject); hkpMeshShape (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkFinishLoadedObjectFlag
{
    std::int32_t isFinishing;  // 0
};
class hkpShape
{
public:
    virtual ~hkpShape();
    std::uint64_t unk08;     // 08
    std::uint64_t userData;  // 10
    std::int32_t  type;      // 18
};
class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();
};
class hkpMeshShape : public hkpShape, public hkpShapeContainer
{
public:
    explicit hkpMeshShape(hkFinishLoadedObjectFlag a_flag);  // callee at 0xc567d0
    virtual ~hkpMeshShape();
};
class hkpFastMeshShape : public hkpMeshShape
{
public:
    // For objects that were loaded in place.
    explicit hkpFastMeshShape(hkFinishLoadedObjectFlag a_flag) :
        hkpMeshShape(a_flag)
    {
        if (a_flag.isFinishing) {
            type = 0x18;
        }
    }
    virtual ~hkpFastMeshShape();
    static void* operator new(std::size_t, void* a_place) { return a_place; }
    static void operator delete(void*, void*) {}
    static void operator delete(void* a_object);
    static void FinishLoaded(void* a_object, std::int32_t a_isFinishing);
};
