// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// InputEvent, IDEvent: EXE_RTTI
// BSFixedString, IDEvent::userEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::~BSFixedString: GUESS(medium); the string release, bound by position
// InputEvent::unk08, unk0C, unk10, IDEvent::unk20, unk24, BSFixedString::poolEntry: GUESS(low); fields the destructor does not touch, named by offset
#pragma once

#include <cstdint>
#include "IDEvent_7b1a90.h"
