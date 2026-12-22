// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiSearchPath, NiSearchPath::Func2_140C265D0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSearchPathParts, directory, drive, unknown103, file, subdirectory, split, compose, g_NiSearchPathEmpty, g_NiSearchPathFallback, NiSearchPathNormalize, unknown00, stage, path, baseDirectory: GUESS(low)
#pragma once

#include <cstring>

struct NiSearchPathParts
{
    char directory[256];
    char drive[3];
    char unknown103[256];
    char file[256];
    char subdirectory[256];

    void split(const char* source);
    void compose(char* output, unsigned capacity);
};

extern const char g_NiSearchPathEmpty[];
extern const char g_NiSearchPathFallback[];
void NiSearchPathNormalize(char* output);

class NiSearchPath
{
public:
    bool Func2_140C265D0(char* output, unsigned capacity);

    unsigned char unknown00[8];
    unsigned stage;
    char path[260];
    char baseDirectory[256];
};
