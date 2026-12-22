// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeba680 CompressedArchiveFile::dtor_deleting
// CI hash: 0xeba680 ??_GCompressedArchiveFile@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CompressedArchiveFile_eba680.h"

// Closes and frees the compression stream and read buffer before destroying the base archive file.
CompressedArchiveFile::~CompressedArchiveFile()
{
    ArchiveStreamObj* s = stream;
    if (s != nullptr) {
        CloseArchiveStream(s);
        delete s;
    }
    if (buffer != nullptr) {
        delete buffer;
    }
}
