// Source exposure: mixed (community declarations; the two sibling decompilations; the pinned image listing).
// Code origin: constructor original from the pinned image listing; destructor as noted under Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// 0xeadb20 NiFile::NiFile
// CI hash: 0xeadb20 ??0NiFile@@QEAA@PEBDW4OpenMode@0@I@Z
// 0xeadbf0 NiFile::~NiFile
// CI hash: 0xeadbf0 ??1NiFile@@UEAA@XZ
// NiFile::~NiFile: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: NiFile::~NiFile follows momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nisystem/console/nifile_console.cpp:10
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nisystem/console/nifile_console.cpp:8
#include "NiFile_eadb20.h"
#include "../bscore/Unlockeac790.h"

// Opens the file in the requested mode and, when that works, allocates the stream buffer.
NiFile::NiFile(const char* a_path, OpenMode a_mode, std::uint32_t a_bufferSize)
{
    Functioneaf5e0(false);
    unk2C = 0;
    mode = a_mode;

    const char* modeText = a_mode == kReadOnly ? "rb" : (a_mode == kWriteOnly ? "wb" : "ab");
    good = fopen_s(&file, a_path, modeText) == 0 && file != nullptr;

    bufferSize = a_bufferSize;
    unk24 = 0;
    unk28 = 0;
    if (good && a_bufferSize != 0) {
        buffer = Unlockeac790::Functioneac790(a_bufferSize);
    } else {
        buffer = nullptr;
    }
}

// Flushes and closes an open file, then frees the stream buffer.
NiFile::~NiFile()
{
    if (good && file) {
        FlushBuffer();
        fclose(file);
    }
    NiFree(buffer);
}
