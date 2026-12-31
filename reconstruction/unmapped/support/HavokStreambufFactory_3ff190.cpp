// Source exposure: mixed (F4 sibling resemblance, run-time type information of the image; community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ff190 HavokStreambufFactory::OpenWriter
// CI hash: 0x3ff190 ?OpenWriter@HavokStreambufFactory@@UEAAPEAVhkStreamWriter_3fdba0@@PEBD@Z
// Adapted bodies: operator new and operator delete of HavokFileStreambufWriter from hkpAabbPhantom in the merged bshavok/bhkAutoWater_5263a0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_e_f4.cpp:259 resembles BSFile::operatornew (origin check, no body taken from this file, CC0-1.0)
#include "HavokStreambufFactory_3ff190.h"

// Opens a file for writing.
hkStreamWriter_3fdba0* HavokStreambufFactory::OpenWriter(const char* a_name)
{
    return new HavokFileStreambufWriter(a_name);
}
