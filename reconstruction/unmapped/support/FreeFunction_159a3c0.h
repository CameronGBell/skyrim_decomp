// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159a3c0, gOfficialPluginNames, kOfficialPluginCount, kNotFound: GUESS(low)
// Owner: none established; it reads only a table of plugin file names.
#pragma once

#include <cstdint>

// How many plugin names the table holds.
constexpr std::uint32_t kOfficialPluginCount = 4;

// Marks that no plugin matched.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// File names of the official plugins, kept by the game in writable data.
extern const char* gOfficialPluginNames[kOfficialPluginCount];

// Returns the table's spelling of an official plugin name, or null for any other name.
const char* Function159a3c0(const char* a_fileName);  // compared: 0x159a3c0
