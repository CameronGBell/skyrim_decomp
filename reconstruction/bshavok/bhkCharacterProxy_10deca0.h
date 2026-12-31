// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through NiRefObject_108a390.h, bscore/AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhantom, hkpCharacterProxy, bhkCharacterProxy: EXE_RTTI STANDIN; only what these functions need is declared
// hkpPhantom::userData, bhkCharacterProxy::AdjustRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, GetPhantom, Function1082620, object: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpPhantom (hkpWorldObject, hkReferencedObject); hkpCharacterProxy (hkReferencedObject, hkpEntityListener, hkpPhantomListener); bhkCharacterProxy (bhkSerializable, bhkRefObject, NiObject)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "NiRefObject_108a390.h"
#include "bscore/AutoMemContext.h"

class hkpPhantom
{
public:
    std::uint8_t unk00[0x18];  // 00
    NiRefObject* userData;     // 18
};

class hkpCharacterProxy
{
public:
    const hkpPhantom* GetPhantom() const;  // callee at 0xb9ddf0

    std::uint8_t unk00[0xF0];  // 00
    void*        userData;     // F0
};

class bhkCharacterProxy : public NiRefObject
{
public:
    void AdjustRefCount(bool a_isAdded);
    void Function1082620(bool a_isAdded);  // callee at 0x1082620

    hkpCharacterProxy* object;  // 10
};
