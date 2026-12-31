// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMatrix2D, GMatrix2D::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASMatrixObject, SetMatrix_da38b0, a_env, a_matrix, FindPrototype, kPrototypeType: GUESS(low) STANDIN; the class of the merged GASMatrixProto_da0ea0.h over the GASObject of the included header
// GASObject, GASEnvironment, GASGlobalContext: from thirdparty/scaleform/GASValue.h, labelled there
#pragma once

#include "../../thirdparty/scaleform/GASValue.h"

// Moves points of the plane: each row gives one coordinate of the result.
class GMatrix2D
{
public:
    GMatrix2D();  // callee at 0xd03aa0, makes the matrix that changes nothing

    float data[2][3];  // 00
};
static_assert(sizeof(GMatrix2D) == 0x18, "GMatrix2D size");

// Finds a built-in prototype object by its type number.
GASObject* FindPrototype(GASGlobalContext* a_context, std::int32_t a_type);  // callee at 0xd27de0

// The script Matrix object. Its values are members with the names of the script class.
class GASMatrixObject : public GASObject
{
public:
    static constexpr std::int32_t kPrototypeType = 0x0D;

    explicit GASMatrixObject(GASEnvironment* a_env);  // compared: 0xda25b0

    void SetMatrix_da38b0(GASEnvironment* a_env, const GMatrix2D& a_matrix);
};
