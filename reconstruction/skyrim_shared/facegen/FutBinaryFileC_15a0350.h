// Source exposure: mixed (sibling decompilation code; the sources named in FutBinaryFileC_15a0260.h; the pinned image listing).
// Code origin: the check of the format mark is adapted from the sibling decompilation cited below, the rest follows OpenForAppending in FutBinaryFileC_15a0260.cpp; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kUpdateMode, kFirstVersion, mark: GUESS(low)
// comparable: GUESS(low); the name is our own
// Body of OpenForUpdate, the check of the format mark: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted, the check of a second copy of the mark
// FutBinaryFileC, OpenForUpdate, a_path, kVersionDigit, Function159f770, kFormatError, kOpenError: from FutBinaryFileC_15a0260.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14292e150.cpp:1 (CC0-1.0)
// The included header declares the class with FutBinaryFileC::OpenForUpdate, compared: 0x15a0350
#pragma once

#include "FutBinaryFileC_15a0260.h"

// The mode the file is opened with: reading and writing, the file must exist.
extern const char kUpdateMode[];

// The version digit that the mark gets when a file is opened for an update.
constexpr char kFirstVersion = '0';
