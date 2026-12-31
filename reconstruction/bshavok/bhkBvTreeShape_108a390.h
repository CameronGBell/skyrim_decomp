// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through NiRefObject_108a390.h, bscore/AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBvTreeShape: EXE_RTTI
// hkpShapeContainer, hkpShape, hkpShapeCollection, bhkShape, bhkBvTreeShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShape::GetContainer, hkpShape::userData, bhkShape::AdjustRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk00, Unk01, Unk02, Unk03, unk08, unk18, object, GetChild: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpShape (hkReferencedObject); bhkShape (bhkSerializable, bhkRefObject, NiObject)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "NiRefObject_108a390.h"
#include "bscore/AutoMemContext.h"

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();
};

class hkpShape
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual const hkpShapeContainer* GetContainer() const;

    std::uint8_t unk08[0x8];  // 08
    NiRefObject* userData;    // 10
    std::uint8_t unk18[0x8];  // 18
};

// A shape that holds others.
class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
};

class hkpBvTreeShape : public hkpShape
{
};

class bhkShape : public NiRefObject
{
public:
    void AdjustRefCount(bool a_isAdded);  // callee at 0x1082f90

    hkpShape* object;  // 10
};

class bhkBvTreeShape : public bhkShape
{
public:
    void AdjustRefCount(bool a_isAdded);

    // The game's own shape around the shapes below the tree.
    NiRefObject* GetChild() const
    {
        if (object) {
            const auto* collection = static_cast<const hkpShapeCollection*>(object->GetContainer());
            if (collection) {
                return collection->userData;
            }
        }
        return nullptr;
    }
};
