// Origin: declarations adapted from CommonLibSSE-NG b93280e, MIT; body original reconstruction.
// Source exposure: mixed (local binary analysis and pinned public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatExtraData, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData: EXE_RTTI; through gamebryo/nimain/NiObject_eeae90.h
// CopyMembers, CopyBase: GUESS(low)
#pragma once
#include "NiObject_eeae90.h"
// CopyBase: GUESS(low)
class NiFloatExtraData : public NiExtraData {
public:
    void CopyMembers(NiFloatExtraData* a_dest);
    float value;
};
void CopyBase(NiExtraData* a_source, NiExtraData* a_dest);
