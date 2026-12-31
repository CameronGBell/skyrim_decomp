// Source exposure: mixed (community declarations; CrashLogger PDB names and sizes; the pinned image listing; two Fallout 4 sibling bodies named below by the origin check after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef3980 NiSourceTexture::CreateFromFile
// CI hash: 0xef3980 ?CreateFromFile@NiSourceTexture@@SAPEAV1@AEBV?$BSTSmartPointer@VStream@BSResource@@@@PEBDAEBUFormatPrefs@@_N3@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_4_f4.cpp:96 (similar body: StreamBase::DecRef, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bd0000_e_o2.cpp:719 (similar body: BSTSmartPointer::operator=, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: none known. The origin check reports StreamBase::DecRef as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_4_f4.cpp:96 and BSTSmartPointer::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bd0000_e_o2.cpp:719 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "NiSourceTexture_ef3980.h"

#include <string.h>

// Makes a texture with the given format choices, attaches the stream when there is one, takes the
// file name and notes whether it names a console texture file, then registers the texture.
NiSourceTexture* NiSourceTexture::CreateFromFile(
    const BSTSmartPointer<BSResource::Stream>& a_stream,
    const char* a_fileName,
    const FormatPrefs& a_prefs,
    bool a_external,
    bool a_ddxFile)
{
    NiSourceTexture* texture = new NiSourceTexture();
    texture->formatPrefs = a_prefs;
    texture->external = a_external;
    if (a_stream) {
        texture->unk40 = a_stream;
    }

    if (a_fileName) {
        BSFixedString name(a_fileName);
        const char* extension = nullptr;
        const char* c = a_fileName;
        for (int letter = *c; letter != 0; letter = *c) {
            ++c;
            if (letter == '.') {
                extension = c;
            }
        }
        texture->ddxFile = extension && _stricmp(extension, kDdxExtension1a49100) == 0;
        texture->name.Copy(name);
    } else if (a_ddxFile) {
        texture->ddxFile = a_ddxFile;
    }

    g_textureManager331d7c0->AddTexture(texture);
    return texture;
}
