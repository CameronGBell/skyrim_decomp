// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing; adapted bodies of included headers are named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kObjectType_MovieClipLoader, kLastVersionIgnoringCase, g_emptyText1b58020, Functiond4c9c0, a_text, a_endPtr, a_caseSensitive: GUESS(low)
// GASMovieClipLoaderProto, loadClip: declared in GASMovieClipLoaderProto_d84b90.h, labelled there
// Adapted bodies, all MIT and treated as adapted, run by the function declared here: CountedPtr::~CountedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
#pragma once

#include "GASMovieClipLoaderProto_d84b90.h"

// The object type that the loader class reports.
constexpr ScriptObjectType kObjectType_MovieClipLoader = static_cast<ScriptObjectType>(0x19);

extern const char g_emptyText1b58020[];  // data at 0x1b58020

// Reads the number of a level from bare digits or from the name of the level; -1 when it is neither.
std::int32_t Functiond4c9c0(const char* a_text, char** a_endPtr, bool a_caseSensitive);  // callee at 0xd4c9c0
