// Source exposure: mixed (CrashLogger PDB names in the included header; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet::_impl::JsonBuilder: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Function13005b0: declared and labelled in the included merged header
// JsonValueText, AppendText_128b8d0, MakeJsonString_1300150, Function128ab20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13005b0.h"
#include "FreeFunction_1301110.h"
#include "ServiceRequest.h"

// A value written out as JSON text.
using JsonValueText = InlineText<char, 0x708>;

// Appends a_text as it is.
void AppendText_128b8d0(bnet::_impl::JsonBuilder* a_builder, const char* a_text);

// Writes a text, quoted.
JsonValueText MakeJsonString_1300150(const char* a_value);

// Adds a member with that kind of value to the object being built.
void Function128ab20(bnet::_impl::JsonBuilder* a_builder, const char* a_name, const char* a_value);  // compared: 0x128ab20
