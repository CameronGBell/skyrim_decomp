// Source exposure: mixed (pinned image, project types from GFxEditTextCharacter_d89370.h, CommonLibSSE-NG declarations, sibling symbol names and CrashLogger names via its includes).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from GASFnCall_d0c840.h
// TextFormat, ParagraphFormat: CRASHLOGGER_PDB(59818@2026.10.24); types in GFxEditTextCharacter_d89370.h
// StyleMap, StyleMap::Remove, String, Descriptor, Key, Format, Entry, Table, Data, FindIndex, Find, Erase, Clear, Copy, Hash, table, scratch, kind, text, hash, string, value, index, mask, head, previous, entry, next, count, slots, length, refs, data, bits, kEmpty, kEnd, kTags, kLengthMask, kSeed, Index, Set, type, format, paragraph, seed: STANDIN GUESS(low); stored text hash, tag bits and linked table entries
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe34a70 StyleMap::Remove
// CI hash: 0xe34a70 ?Remove@StyleMap@@QEAAXHAEBUString@1@@Z
#include "StyleMap_e34a70.h"

// Release the style associated with a selector and remove the entry.
void StyleMap::Remove(int kind, const String& text)
{
    scratch.Set(kind, text);
    Format** value = Find(scratch);
    if (value) {
        delete *value;
        Erase(scratch);
    }
}
