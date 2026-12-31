// Source exposure: mixed (the pinned image listing; through BSUserContent.h, community declarations labelled there, of which no text stands in this file; through LocalizedText_1792af0.h and TextTarget_125ac30.h, names labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x604de0 LocalizedText_1792af0::LocalizedText_1792af0
// CI hash: 0x604de0 ??0LocalizedText_1792af0@@QEAA@PEBD0000000000@Z
// Adapted bodies: none.
// key: GUESS(low)
// a_file, a_title, a_key0, a_key3, a_key6, unk00, unk28, unk50, unk78, unk88: from unmapped/support/LocalizedText_1792af0.h, labelled there
// TextTarget_125ac30: from unmapped/support/TextTarget_125ac30.h, labelled there
#include "LocalizedText_1792af0_604de0.h"

// Keeps the file name and the title and reads one key for each group of languages.
LocalizedText_1792af0::LocalizedText_1792af0(const char* a_file, const char* a_title, const char* a_key0, const char*,
    const char*, const char* a_key3, const char*, const char*, const char* a_key6, const char*, const char*) :
    unk78(a_file),
    unk88(a_title)
{
    // A key that has been read owns two strings and is only needed until it has been copied, so each one is given
    // back before the next text is read.
    {
        const TextTarget_125ac30 key(a_key0);
        unk00 = key;
    }
    {
        const TextTarget_125ac30 key(a_key3);
        unk28 = key;
    }
    {
        const TextTarget_125ac30 key(a_key6);
        unk50 = key;
    }
}
