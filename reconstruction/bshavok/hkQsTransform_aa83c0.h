// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hasScale, hasSkew, unk32, DecomposeMatrix, Set: GUESS(low); offsets and sizes are from the listing
// hkMatrix4, MatrixParts: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// What a matrix is made of.
struct MatrixParts
{
    __m128       translation;  // 00
    __m128       rotation;     // 10
    __m128       scale;        // 20
    hkBool       hasScale;     // 30
    hkBool       hasSkew;      // 31
    std::uint8_t unk32[0xBE];  // 32
};

struct hkMatrix4;

void DecomposeMatrix(const hkMatrix4& a_matrix, MatrixParts& a_parts);  // callee at 0xaaf910

struct hkQsTransform
{
    hkBool Set(const hkMatrix4& a_matrix);

    __m128       translation;  // 00
    __m128       rotation;     // 10
    __m128       scale;        // 20
};
