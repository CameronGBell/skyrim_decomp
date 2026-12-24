// Source exposure: mixed (CrashLogger PDB names in the included header; the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x128ab20 (unmapped/support/FreeFunction_128ab20.cpp), for another kind of value
// SPDX-License-Identifier: CC0-1.0
// bnet::_impl::JsonBuilder: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// MakeJsonNumber_1300380, Function12f4df0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_128ab20.h"

// Writes a signed number in decimal.
JsonValueText MakeJsonNumber_1300380(std::int64_t a_value);

// Adds a member with that kind of value to the object being built.
void Function12f4df0(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::int64_t a_value);  // compared: 0x12f4df0
