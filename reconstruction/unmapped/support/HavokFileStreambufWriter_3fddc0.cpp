// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3fddc0 HavokFileStreambufWriter::HavokFileStreambufWriter
// CI hash: 0x3fddc0 ??0HavokFileStreambufWriter@@QEAA@PEBD@Z
#include "HavokFileStreambufWriter_3fddc0.h"

// Opens the named file for writing with a ten kilobyte buffer that the writer owns.
HavokFileStreambufWriter::HavokFileStreambufWriter(const char* a_name) : ownsStream(true)
{
    stream = new StreamBuffer3fddc0(a_name, 1, 0x2800, false);
}
