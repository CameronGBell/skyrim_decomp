// Source exposure: mixed (thirdparty/scaleform/GASArrayProto_d67a50.h, GASBitmapFilterObject_ddd540.h and through them the headers included there, labelled there; sibling-derived parts reached through them; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GASColorMatrixFilterObject: GUESS(low) STANDIN; the class is the one whose global name the merged GASColorMatrixFilterCtorFunction_de5d80.h registers
// GASColorMatrixFilterObject::SetMemberRaw, GASColorMatrixFilterObject::GetMemberRaw, a_env, a_name, a_value, a_flags: GUESS(low); the slots of the script object interface that take a member by name
// ColorMatrixPlace, kRedFromRed, kRedFromGreen, kRedFromBlue, kRedFromAlpha, kGreenFromRed, kGreenFromGreen, kGreenFromBlue, kGreenFromAlpha, kBlueFromRed, kBlueFromGreen, kBlueFromBlue, kBlueFromAlpha, kAlphaFromRed, kAlphaFromGreen, kAlphaFromBlue, kAlphaFromAlpha, kRedAdded, kGreenAdded, kBlueAdded, kAlphaAdded, kColorMatrixSize, kArrayPrototype, GetMatrixValue, a_place: GUESS(low); the places are named after what the twenty numbers of a color matrix do in the script class
// GASBitmapFilterObject, filter: from thirdparty/scaleform/GASBitmapFilterObject_ddd540.h, labelled there
// GASArrayObject, GetCount, GetElement: from thirdparty/scaleform/GASArrayProto_d67a50.h, labelled there
// GASEnvironment, GASValue, ASConstString, GASObject, GASGlobalContext and their members: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
#pragma once

#include "GASArrayProto_d67a50.h"
#include "GASBitmapFilterObject_ddd540.h"

// The places of the values in the matrix of the renderer: what each part of the new color takes from the parts of the old one, then what is added to it.
enum ColorMatrixPlace : std::uint32_t
{
    kRedFromRed, kRedFromGreen, kRedFromBlue, kRedFromAlpha,
    kGreenFromRed, kGreenFromGreen, kGreenFromBlue, kGreenFromAlpha,
    kBlueFromRed, kBlueFromGreen, kBlueFromBlue, kBlueFromAlpha,
    kAlphaFromRed, kAlphaFromGreen, kAlphaFromBlue, kAlphaFromAlpha,
    kRedAdded, kGreenAdded, kBlueAdded, kAlphaAdded
};
constexpr std::int32_t kColorMatrixSize = kAlphaAdded + 1;

// The script object of a color matrix filter.
class GASColorMatrixFilterObject : public GASBitmapFilterObject
{
public:
    static constexpr std::int32_t kArrayPrototype = 2;  // the array constructor at 0xd6aaf0 asks for the same number

    // Gives one value of the matrix.
    float GetMatrixValue(ColorMatrixPlace a_place) const { return filter.colorMatrix[a_place]; }

    ~GASColorMatrixFilterObject() override;  // declared only
    bool SetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, const GASValue& a_value, const std::uint8_t& a_flags) override;  // compared: 0xde6140
    bool GetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, GASValue* a_value) override;                                     // compared: 0xde5630
};
static_assert(sizeof(GASColorMatrixFilterObject) == 0x108, "GASColorMatrixFilterObject size");
