// Source exposure: mixed (the pinned image listing and project headers with community declarations, RTTI, CrashLogger PDB information and sibling code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueReader148b450, Value148b450, Read, SetEmpty, SetReal, SetText, Empty148b450, ReadText148b450, a_kind, a_handler, a_version, a_source, a_value, value: GUESS(low) STANDIN; inferred from the operations and layout
// SimpleValue, FromObjectHandle, FromInt, FromBool: CRASHLOGGER_PDB(59818@2026.10.24); declared in bsscript/SimpleValue_1497330.h
// BSStorage, Handler148ada0, AutoMemContext, ValueKind, FixedString_148b670, kMemContext148ada0: declared and labelled in the included headers.
// Adapted bodies: Object case from ReadValue148ada0 in bscore/FreeFunction_148ada0.cpp (this project, CC0-1.0).
#pragma once

#include "../../bscore/FreeFunction_148ada0.h"
#include "../../bsscript/SimpleValue_1497330.h"
#include "FreeFunction_148b670.h"
#include "VariableSaver_148b7c0.h"

struct Value148b450 : BSScript::BoundScript::SimpleValue
{
    void SetEmpty();  // callee at 0x14972d0
    void SetReal(float);  // callee at 0x1497360
    void SetText(const FixedString_148b670&);  // callee at 0x14973a0
};

const char* Empty148b450();  // callee at 0x17eed0
bool ReadText148b450(BSStorage*, FixedString_148b670&);  // callee at 0x148aba0

struct ValueReader148b450
{
    void Read(ValueKind a_kind, Handler148ada0* a_handler, std::uint16_t a_version,
        BSStorage* a_source, Value148b450& a_value);
};
