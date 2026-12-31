// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbCharacter::worldFromModel, hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// SetWorldFromModel, unk10, unk90, ownsWorldFromModel: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkQsTransform
{
    hkVector4 translation;  // 00
    hkVector4 rotation;     // 10
    hkVector4 scale;        // 20
};

class hkbCharacter : public hkReferencedObject
{
public:
    void SetWorldFromModel(hkQsTransform* a_transform, bool a_owned);

    std::uint8_t   unk10[0x78];         // 10
    hkQsTransform* worldFromModel;      // 88
    std::uint8_t   unk90[0xC];          // 90
    hkBool         ownsWorldFromModel;  // 9C
};
