// Source exposure: mixed (run-time type information; CrashLogger PDB names and layouts; community headers, names from a sibling symbol map through hkaAnimation_bfba70.h; sibling decompilation code through VectorTransforms.h and hkArrayOps.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkaSplineCompressedAnimation, WriteKnots, Write16, hkArrayOps: declared and labelled in the included headers
// WriteByte_c4eb50, a_value, a_buffer, buffer, i, frame: GUESS(low)
#pragma once

#include "bshavok/hkaSplineCompressedAnimation_c4d290.h"
#include "bshavok/hkArrayOps.h"

// The shared hkpShapeWriter::WriteByte takes a signed byte array from another hkArray declaration.
void WriteByte_c4eb50(std::uint8_t a_value, hkArray<std::uint8_t>& a_buffer);
