// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CameraShakeHandler, CameraShakeHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix, slot 1 of the class vftable
// IHandlerFunctor, IHandlerFunctor::~IHandlerFunctor, a_handler, a_parameter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the handler interface of RE/I/IHandlerFunctor.h, reduced to its slots
// IHandlerFunctor::Handle: CRASHLOGGER_PDB(59818@2026.10.24); the slot carries the name CrashLogger gives the overrides
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiTransform_73c5c0.h
// Actor, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::data, OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0x40 with location at 0x14, as in RE/T/TESObjectREFR.h
// ShakeCamera, a_strength, a_position, a_duration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the free function and its parameters, as INDEX.md lists 0x5584a0
// atof: OBSERVED; the image imports it from the C runtime
// TESObjectREFR::unk00, a_text, strength: GUESS(low)
// BSFixedString, BSFixedString::HasValue, BSFixedString::value: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/refs/OBJ_REFR_2e1810.h"

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x40];  // 00
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data.location) == 0x54, "TESObjectREFR::data.location offset");

class Actor : public TESObjectREFR
{
};

extern "C" __declspec(dllimport) double __cdecl atof(const char* a_text);

void ShakeCamera(float a_strength, const NiPoint3& a_position, float a_duration);  // compared callee: 0x5584a0

template <class Handler, class Parameter>
class IHandlerFunctor
{
public:
    virtual ~IHandlerFunctor();                                                 // 00
    virtual bool Handle(Handler& a_handler, const Parameter& a_parameter) = 0;  // 01
};

class CameraShakeHandler : public IHandlerFunctor<Actor, BSFixedString>
{
public:
    bool Handle(Actor& a_handler, const BSFixedString& a_parameter) override;  // 01
};
