// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3fd980 Function3fd980
// Adapted bodies: none
#include "FreeFunction_3fd980.h"

// Loads the top-level object from a_inPath and re-saves it to a_outPath with a_saveMode, preserving the author and exportScript headers.
bool Function3fd980(const char* a_inPath, const char* a_outPath, std::uint32_t a_saveMode)
{
    FileStream_3fd980 inStream;
    bool              saved = false;
    if (a_outPath && inStream.Load(a_inPath)) {
        RefObject_3fd980* const rootObj = inStream.topObjects260[0];
        RefPointer_3fd980       root(rootObj);
        if (rootObj) {
            FileStream_3fd980 outStream;
            strncpy_s(outStream.author00C, 64, inStream.author00C, 63);
            strncpy_s(outStream.exportScript08C, 64, inStream.exportScript08C, 63);
            outStream.InsertObject(rootObj);
            const std::uint32_t savedMode = GetSaveMode_1094490();
            SetSaveMode_1094480(a_saveMode);
            saved = outStream.Save(a_outPath);
            SetSaveMode_1094480(savedMode);
        }
    }
    return saved;
}
