// Source exposure: mixed (the pinned image listing; merged Scaleform headers thirdparty/scaleform/GASRectangleProto_da5ec0.h, GASPointProto_dad2b0.h and GASFnCall_d0c840.h).
// Code origin: original reconstruction from the pinned image listing; Scaleform types from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASRectangleObject, RectNumbers, PointNumbers, GASObjectInterface, GASEnvironment, ASConstString, GASValue, GASObject: from thirdparty/scaleform/GASRectangleProto_da5ec0.h, GASPointProto_dad2b0.h and GASFnCall_d0c840.h, labelled there
// GASRectangleObject_da9450, GASRectangleObject_da9450::SetMemberRaw, GetPointNumbers_daefc0: GUESS(low)
#pragma once

#include <cstdint>

#include "thirdparty/scaleform/GASRectangleProto_da5ec0.h"

void GetPointNumbers_daefc0(GASEnvironment* a_env, GASObject* a_object, PointNumbers* a_numbers);  // callee at 0xdaefc0

// Subclass view of GASRectangleObject declaring its SetMemberRaw override.
class GASRectangleObject_da9450 : public GASRectangleObject
{
public:
    bool SetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, const GASValue& a_value,
                      const std::uint8_t& a_flags) override;  // compared: 0xda9450
};
