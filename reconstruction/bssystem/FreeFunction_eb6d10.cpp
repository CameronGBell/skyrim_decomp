// Source exposure: mixed (the pinned image listing; community, sibling and symbol-file names through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb6d10 LoadInvalidatedNames_eb6d10
// CI hash: 0xeb6d10 ?LoadInvalidatedNames_eb6d10@@YAXPEBD@Z
// Adapted bodies: none
// kReadMode, kBufferSize, kMaxLine, kBackslash, file, line, lineFeed, directory: GUESS(low)
#include "FreeFunction_eb6d10.h"

#include <cstring>

// Reads a text file with one name in each line. A name with a backslash counts as a directory, any other as a file.
void LoadInvalidatedNames_eb6d10(const char* a_path)
{
    constexpr unsigned      kReadMode = 0;
    constexpr unsigned      kBufferSize = 0x2800;
    constexpr std::uint32_t kMaxLine = 260;
    constexpr char          kBackslash = '\\';

    if (!a_path) {
        return;
    }
    FileEb30b0* const file = OpenFileEb30b0(a_path, kReadMode, kBufferSize);
    if (!file) {
        return;
    }
    if (file->Seek(0, 0)) {
        char line[kMaxLine];
        while (file->ReadLine(line, kMaxLine, '\r')) {
            // guess: the line feed that follows the carriage return is still in the file.
            char lineFeed;
            file->Read(lineFeed);

            if (strstr(line, kSeparator_ead250)) {
                if (!g_invalidatedDirectories_33016c0) {
                    g_invalidatedDirectories_33016c0 = new BSTArray<NameHash_ec4230*>;
                }
                // The hash covers the name without a leading backslash.
                const char* directory = line;
                if (line[0] == kBackslash) {
                    ++directory;
                }
                g_invalidatedDirectories_33016c0->PushBack(new NameHash_ec4230(directory, NameHash_ec4230::kDirectory));
            } else {
                if (!g_invalidatedFiles_33016b8) {
                    g_invalidatedFiles_33016b8 = new BSTArray<NameHash_ec4230*>;
                }
                g_invalidatedFiles_33016b8->PushBack(new NameHash_ec4230(line, NameHash_ec4230::kFile));
            }
        }
        delete file;
    } else {
        delete file;
    }
}
