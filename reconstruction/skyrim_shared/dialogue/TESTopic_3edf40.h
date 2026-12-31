// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling-build symbol names, sibling code and run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopic, topicInfos, numTopicInfos, firstFileOffset: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, currentform, a_accessMode, a_lock, a_skipIgnored, a_offset, a_cacheSize, a_mod: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::HasActiveTarget: GUESS(low); the name of the merged unmapped/support/Obj1caf60.h
// FORM_3edf40, form, length, flags, formID, versionControl, formVersion, vcVersion: GUESS(low); stand-in for FORM and its members in CommonLibSSE-NG (MIT)
// TESTopic::GetFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESForm::GetFile there
// TESFile::Duplicate, TESFile::OpenTES, TESFile::Seek, TESFile::SeekForm, SeekNextForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler_3edf40: STANDIN GUESS(low); a view of TESDataHandler from TESDataHandler_1e6010.h with one more of its member functions
// TESDataHandler_3edf40::ConstructObject: CRASHLOGGER_PDB(59818@2026.10.24); TESDataHandler::ConstructObject there
// g_dataHandler219ded8, g_topic31e0a00, g_groupRecordType2078250, g_suppressCellCreation_tls_0x5d8, Function3f0100, kTopicChildren, a_headerOnly: GUESS(low); the names of the merged units bsscript/TESWorldSpace_30d780.h, skyrim_shared/forms/TESDataHandler_1c2000.h, skyrim_shared/world/TESObjectCELL_2c5490.h, unmapped/support/TESTopic_3f0100.h and TESFile_1cd400.h
// LoadTopicInfos, FindFile, ContainsFile, GetFormIDAt, Object21a3680, SetFormID, kLastValidID, kDefaultCacheSize, g_object21a3680, g_infoRecordType2078940, g_recordType2078a30, a_files, a_file, a_index, a_form, a_formID, a_arg2, a_arg4, count, wasSuppressed, file, inGroup, info, i, unk000, unk00, unk20: GUESS(low)
// TESForm, TESFileArray, TESTopicInfo: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESTopicInfo.h"
#include "../forms/TESDataHandler_1e6010.h"


// The header of the record or group that a file stands on. A group keeps its label in flags and its kind in formID.
struct FORM_3edf40
{
    std::uint32_t form;            // 00
    std::uint32_t length;          // 04
    std::uint32_t flags;           // 08
    std::uint32_t formID;          // 0C
    std::uint32_t versionControl;  // 10
    std::uint16_t formVersion;     // 14
    std::uint16_t vcVersion;       // 16
};
static_assert(sizeof(FORM_3edf40) == 0x18, "FORM_3edf40 size");

// A plugin file. Partial view: only the position in the file is declared.
class TESFile
{
public:
    static constexpr std::uint32_t kDefaultCacheSize = 0x4000;

    TESFile* Duplicate(std::uint32_t a_cacheSize = kDefaultCacheSize);   // callee at 0x1ce7e0, the copy for the calling thread
    bool     HasActiveTarget() const;                                    // callee at 0x1caf60
    bool     OpenTES(std::uint32_t a_accessMode, bool a_lock);           // callee at 0x1ca460
    bool     Seek(std::uint32_t a_offset);                               // callee at 0x1cd860
    bool     SeekForm(TESForm* a_form);                                  // callee at 0x1ccd50
    bool     SeekNextForm(bool a_skipIgnored, bool a_headerOnly);        // callee at 0x1cd400

    std::uint8_t unk000[0x284];  // 000
    FORM_3edf40  currentform;    // 284
};
static_assert(offsetof(TESFile, currentform) == 0x284, "TESFile::currentform offset");

// The place of a file in a list of files; the size of the list when it is not there.
std::uint32_t FindFile(const TESFileArray* a_files, const TESFile* a_file);  // callee at 0x1e2690

// Whether a file is in a list of files.
inline bool ContainsFile(const TESFileArray* a_files, const TESFile* a_file)
{
    const std::uint32_t count = a_files->size;
    return FindFile(a_files, a_file) != count;
}

// guess: something that wants to know the number of the last record of a third kind.
class Object21a3680
{
public:
    static constexpr std::uint32_t kLastValidID = 0xFFFFFFFD;

    void SetFormID(std::uint32_t a_formID)
    {
        if (a_formID <= kLastValidID) {
            formID = a_formID;
        }
    }

    std::uint8_t  unk00[0x40];  // 00
    std::uint32_t formID;       // 40
};
static_assert(offsetof(Object21a3680, formID) == 0x40, "Object21a3680::formID offset");

// A dialogue topic: a list of the things that can be said about it. Partial view.
class TESTopic : public TESForm
{
public:
    // The kind of group that holds the infos of a topic.
    static constexpr std::uint32_t kTopicChildren = 7;

    // Loads the infos of this topic from one of its files.
    void LoadTopicInfos(TESFile* a_mod);  // compared: 0x3edf40

    TESFile* GetFile(std::int32_t a_index) const;  // callee at 0x1e5ae0, a member of the form base
    void     Function3f0100();                     // callee at 0x3f0100

    std::uint8_t   unk20[0x28];      // 20
    TESTopicInfo** topicInfos;       // 48
    std::uint32_t  numTopicInfos;    // 50
    std::uint32_t  firstFileOffset;  // 54
};
static_assert(offsetof(TESTopic, topicInfos) == 0x48, "TESTopic::topicInfos offset");
static_assert(offsetof(TESTopic, firstFileOffset) == 0x54, "TESTopic::firstFileOffset offset");

// The loaded files and forms of the game.
class TESDataHandler_3edf40 : public TESDataHandler
{
public:
    bool ConstructObject(TESFile* a_file, bool a_arg2, TESForm* a_form, bool a_arg4);  // callee at 0x1c1050
};

extern TESDataHandler_3edf40*         g_dataHandler219ded8;             // data at 0x219ded8
extern TESTopic*                      g_topic31e0a00;                   // data at 0x31e0a00
extern Object21a3680*                 g_object21a3680;                  // data at 0x21a3680
extern std::uint32_t                  g_groupRecordType2078250;         // data at 0x2078250
extern std::uint32_t                  g_infoRecordType2078940;          // data at 0x2078940
extern std::uint32_t                  g_recordType2078a30;              // data at 0x2078a30
extern __declspec(thread) bool        g_suppressCellCreation_tls_0x5d8;
