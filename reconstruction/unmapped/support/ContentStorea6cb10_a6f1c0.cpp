// Source exposure: mixed (the pinned image listing; through the included bscore/BSFixedString_eb1040.h, bscore/BSStringT_10d660.h, bscore/BSUserContent_584ba0.h, bscore/ContentArray5b5ff0.h, bscore/MemoryManager.h, unmapped/support/ContentManagera67f20.h, unmapped/support/FreeFunction_10c1d0.h, unmapped/support/FreeFunction_10c240.h, unmapped/support/FreeFunction_5865d0.h, unmapped/support/FreeFunction_a6e0b0.h and unmapped/support/Value.h, JsonCpp, sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names and community headers)
// Code origin: written from the pinned image listing, except the bodies of the header that are listed under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa6f1c0 ContentStorea6cb10::Functiona6f1c0
// CI hash: 0xa6f1c0 ?Functiona6f1c0@ContentStorea6cb10@@QEAA_NPEBDAEAVValue@Json@@@Z
// changed, value, version, title, i, fileName, added, record: GUESS(low)
// Adapted bodies: in the header, BSStringT::Set, AllocateBlocka6f1c0, ClampLengtha6f1c0 and FreeBlocka6f1c0, after the merged bscore/BSStringT_10d710.h, with its two bounded copies as calls; Texta6f1c0::~Texta6f1c0, after the merged unmapped/support/Request610c00_610c00.h; Functiona6e0b0, after the merged unmapped/support/FreeFunction_a6e0b0.cpp
#include "ContentStorea6cb10_a6f1c0.h"

// Reads what a file says about the piece of content with the id a_id and keeps it: a new record when the store has none with this
// id, otherwise the record is brought up to date. Returns whether the entry of the file is out of date: it has no time, and one was
// found, or its id is in an older form.
bool ContentStorea6cb10::Functiona6f1c0(const char* a_id, Json::Value& a_value)
{
    bool changed = false;
    if (!a_value.isNull()) {
        // NOTE: original looks each entry up twice: once for the test, and again for the value when the test has passed.
        Json::Value value = a_value[g_version19b3de0];
        // literal: OBSERVED; copied inline: its length and its characters are used directly; an extern array in its place was tried and does not match
        Texta6f1c0 version("0");
        if (HasContent(value)) {
            version = Texta6f1c0(a_value[g_version19b3de0].asCString());
        }
        NumberedTexta6f1c0 number(0);
        number.Functionce7e80(version.QString());

        // literal: OBSERVED; empty string
        Texta6f1c0 title("");
        value = a_value[g_title19b3de8];
        if (HasContent(value)) {
            title = Texta6f1c0(a_value[g_title19b3de8].asCString());
        }

        ContentArray5b5ff0<FileNamea6f1c0> files;
        value = a_value[g_files19b3dc8];
        if (HasContent(value)) {
            for (std::uint32_t i = 0; i < value.size(); ++i) {
                const FileNamea6f1c0 fileName(value[i].asCString());
                files.Add(fileName);
            }
        } else {
            // literal: OBSERVED; empty string
            const FileNamea6f1c0 fileName("");
            files.Add(fileName);
        }

        std::int64_t size = 0;
        value = a_value[g_filesSize19b3dd0];
        if (HasContent(value)) {
            size = a_value[g_filesSize19b3dd0].asUInt64();
        }
        bool isAchievementSafe = false;
        value = a_value[g_achievementSafe19b3e00];
        if (HasContent(value)) {
            isAchievementSafe = a_value[g_achievementSafe19b3e00].asBool();
        }
        std::int64_t time = 0;
        value = a_value[g_timestamp19b3df0];
        if (HasContent(value)) {
            time = a_value[g_timestamp19b3df0].asUInt64();
        }
        if (time == 0) {
            // BUG: original reads the first name without a test; there is none when the entry holds something else than a list of files.
            time = Functiona6e0b0(files[0].entry);
            if (time != 0) {
                changed = true;
            }
        }

        ContentIda6f1c0 id(a_id);
        if (IsOldId(id)) {
            id.Function125af80(0, a_id);
            changed = true;
        }

        FileSortRecord* const record = Functiona6ff20(id);
        if (!record) {
            const FileSortRecord added(id, number, title.QString(), files, size, time, isAchievementSafe);
            records.Add(added);
        } else {
            record->number = number;
            record->name = title;
            // NOTE: original does not use the result of this call.
            files.CopyTo(record->files);
            record->size = size;
            record->time = time;
            record->isAchievementSafe = isAchievementSafe;
        }
    }
    return changed;
}
