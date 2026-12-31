// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, RTTI and layout via hkbCharacterControllerModifier_b05f20.h, CommonLibSSE-NG declarations and bodies, CrashLogger names and sibling wrapper code via hkbNode_b06940.h).
// Code origin: original reconstruction from the pinned image listing.
// hkbCharacterControllerModifier_b05ff0: EXE_RTTI STANDIN; the view in hkbCharacterControllerModifier_b05f20.h has no copy constructor
// g_vector19ba670, unk50, unk60, unk64, unk68, unk6C, unk70, unk80, unk81, unk82, unk83, unk84, unk85, unk90, unkA0, unkA4: GUESS(low); as in hkbCharacterControllerModifier_b05f20.h
// a_rhs, Settings_b05ff0, settings: GUESS(low)
// hkbModifier: EXE_RTTI; through hkbNode_b06940.h
// hkString, memCpy: GUESS(low); through hkbNode_b06940.h
// hkBool: CRASHLOGGER_PDB(59818@2026.10.24); through hkBool.h, sibling wrapper labelled there
// hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through hkVector4_b06940.h
#pragma once

#include <cstddef>
#include "bshavok/hkbNode_b06940.h"

extern const hkVector4 g_vector19ba670;

// The leading parameters have the same defaults as in the ordinary constructor
// in hkbCharacterControllerModifier_b05f20.cpp. Copy construction replaces the
// settings as a group, excluding alignment padding and the trailing state.
struct Settings_b05ff0
{
    hkVector4 unk50 = g_vector19ba670;
    float unk60 = 1.0f;
    float unk64 = 1.0f;
    float unk68 = 0.0f;
    std::int32_t unk6C = 0;
    hkVector4 unk70;
    hkBool unk80;
    hkBool unk81;
    hkBool unk82;
    hkBool unk83;
    hkBool unk84;
    hkBool unk85;
};

class hkbCharacterControllerModifier_b05ff0 : public hkbModifier
{
public:
    hkbCharacterControllerModifier_b05ff0(const hkbCharacterControllerModifier_b05ff0& a_rhs);
    ~hkbCharacterControllerModifier_b05ff0() override;

    Settings_b05ff0 settings;
    hkVector4 unk90 = g_vector19ba670;
    float unkA0 = 0.0f;
    hkBool unkA4 = false;
};
