// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling-build symbol names, sibling code and run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3edf40 TESTopic::LoadTopicInfos
// Adapted bodies: none
#include "TESTopic_3edf40.h"

// Goes to a place in the file and returns the ID of the form there.
inline FormID GetFormIDAt(TESFile* a_file, std::uint32_t a_offset)
{
    a_file->Seek(a_offset);
    return a_file->currentform.formID;
}

// Loads the infos of this topic from one of its files.
void TESTopic::LoadTopicInfos(TESFile* a_mod)
{
    if (sourceFiles.array && ContainsFile(sourceFiles.array, a_mod)) {
        g_topic31e0a00 = this;
        const bool wasSuppressed = g_suppressCellCreation_tls_0x5d8;
        g_suppressCellCreation_tls_0x5d8 = true;

        TESFile* file = a_mod->Duplicate();
        if (file && (file->HasActiveTarget() || file->OpenTES(0, false))) {
            if ((a_mod == GetFile(0) && GetFormIDAt(file, firstFileOffset) == formID) || file->SeekForm(this)) {
                if (file->SeekNextForm(true, false) && file->currentform.form == g_groupRecordType2078250 && file->currentform.formID == kTopicChildren &&
                    file->SeekNextForm(true, false)) {
                    bool inGroup = true;
                    while (inGroup) {
                        if (file->currentform.form == g_infoRecordType2078940) {
                            g_dataHandler219ded8->ConstructObject(file, false, nullptr, false);
                            file->SeekNextForm(true, false);
                        } else if (file->currentform.form == g_recordType2078a30) {
                            if (g_object21a3680) {
                                g_object21a3680->SetFormID(file->currentform.formID);
                            }
                            file->SeekNextForm(true, false);
                        } else {
                            inGroup = false;
                        }
                    }
                }
            }
        }

        Function3f0100();
        for (std::uint16_t i = 0; i < numTopicInfos; ++i) {
            if (topicInfos[i]) {
                topicInfos[i]->Function3f2620(i);
            }
        }
        for (std::uint16_t i = 0; i < numTopicInfos; ++i) {
            TESTopicInfo* info = topicInfos[i];
            if (info) {
                info->parentTopic = this;
                info->InitItemImpl();
                info->Function3f2620(i);
            }
        }
        g_suppressCellCreation_tls_0x5d8 = wasSuppressed;
    }
}
