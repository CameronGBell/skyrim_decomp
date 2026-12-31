// Source exposure: mixed (the pinned image listing; through the included headers, sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names and community headers)
// Code origin: written from the pinned image listing; the record comes from the merged std/FileSortRecord_a73e60.h, which now includes this header; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FileSortRecord, GetFile: GUESS(low) STANDIN; made up after the sort of the records by their files; the real names are not known
// id, number, name, files, size, time, isAchievementSafe: GUESS(low); after the names of the values that Functiona6f1c0 puts there
// ContentIda6f1c0, NumberedTexta6f1c0, FileNamea6f1c0, FileLista6f1c0, RecordNamea6f1c0, RecordFilesa6f1c0, ContentRecordsa6f1c0, Add: GUESS(low) STANDIN; classes of main with the functions that are called on them
// Functiona70130, Function125af80, Function125b030, Functionce7e80, a_id, a_kind, a_text, a_number, a_name, a_files, a_size, a_time, a_isAchievementSafe, a_index, a_count, a_record, a_other, a_to, index: GUESS(low)
// CopyTo: SYMBOLS(tesv-2013-map); the name that the array has for this step
// BSPlatform, TextPair, NumberedText, BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, AddUninitialized, QAllocSize, kNoIndex: from bscore/BSUserContent_584ba0.h, labelled there
// BSStringT, DynamicMemoryManagementPol, Set, BSFixedString: from bscore/BSStringT_10d660.h and bscore/BSFixedString_eb1040.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString_eb1040.h"
#include "../../bscore/BSStringT_10d660.h"
#include "../../bscore/BSUserContent_584ba0.h"

// The id of a piece of content. The base holds its numbers and texts.
struct ContentIda6f1c0 : BSPlatform::TextPair
{
    explicit ContentIda6f1c0(const char* a_text);     // callee at 0x125ac30
    ContentIda6f1c0(const ContentIda6f1c0& a_other);  // callee at 0x584b00
    ~ContentIda6f1c0();                               // callee at 0x125ad10

    ContentIda6f1c0& operator=(const ContentIda6f1c0& a_other);  // callee at 0x58ef50

    void Function125af80(std::uint32_t a_kind, const char* a_text);  // callee at 0x125af80
    bool Function125b030() const;  // callee at 0x125b030
};

// A version: a number and its text.
struct NumberedTexta6f1c0 : BSPlatform::NumberedText
{
    explicit NumberedTexta6f1c0(std::uint32_t a_number);    // callee at 0xce7930
    NumberedTexta6f1c0(const NumberedTexta6f1c0& a_other);  // callee at 0xce7ac0
    ~NumberedTexta6f1c0();                                  // callee at 0xce7b10

    NumberedTexta6f1c0& operator=(const NumberedTexta6f1c0& a_other) = default;

    // Takes the version from a text.
    void Functionce7e80(const char* a_text);  // callee at 0xce7e80
};

// The name of a file.
class FileNamea6f1c0 : public BSFixedString
{
public:
    explicit FileNamea6f1c0(const char* a_text);  // callee at 0xeb0f90
    ~FileNamea6f1c0();                            // callee at 0xeb1100
};
using FileLista6f1c0 = BSTArray<FileNamea6f1c0, BSTArrayHeapAllocator>;

// The title in a record; the merged BSStringT declares no destructor. A copy of a title has its own characters: the copy constructor of the
// base takes them over with Set.
class RecordNamea6f1c0 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    ~RecordNamea6f1c0();  // callee at 0x10d6a0

    // Takes over a copy of the other title's characters.
    RecordNamea6f1c0& operator=(const RecordNamea6f1c0& a_other)
    {
        Set(a_other);
        return *this;
    }

    // Takes over a copy of the characters.
    RecordNamea6f1c0& operator=(const BSStringT& a_other)
    {
        Set(a_other);
        return *this;
    }
};

// The files in a record.
class RecordFilesa6f1c0 : public FileLista6f1c0
{
public:
    ~RecordFilesa6f1c0();  // callee at 0x1c6510

    // Makes a_to a copy of this list; false without memory.
    bool CopyTo(RecordFilesa6f1c0& a_to) const;  // callee at 0x581c10
};

// What the store keeps about one piece of content. The copy constructor is the implicit one.  // compared: 0xa74320
struct FileSortRecord
{
    FileSortRecord(ContentIda6f1c0 a_id, NumberedTexta6f1c0 a_number, const char* a_name, const FileLista6f1c0& a_files,
        std::int64_t a_size, std::int64_t a_time, bool a_isAchievementSafe);  // callee at 0xa6dbd0

    // Copies a record except for its last flag.
    // NOTE: original leaves isAchievementSafe as it was.
    FileSortRecord& operator=(const FileSortRecord& a_other);  // compared: 0xa6de20

    // The first file name that is the name of a plugin, or an empty text.
    const char* GetFile() const;  // compared: 0xa6e040

    ContentIda6f1c0    id;                 // 00
    NumberedTexta6f1c0 number;             // 28; the version
    RecordNamea6f1c0   name;               // 40; the title
    RecordFilesa6f1c0  files;              // 50
    std::int64_t       size;               // 68; the size of the files
    std::int64_t       time;               // 70
    bool               isAchievementSafe;  // 78
};
static_assert(offsetof(FileSortRecord, files) == 0x50, "FileSortRecord::files offset");
static_assert(sizeof(FileSortRecord) == 0x80, "FileSortRecord size");

// The records of the store.
class ContentRecordsa6f1c0 : public BSTArray<FileSortRecord, BSTArrayHeapAllocator>
{
public:
    // Adds a copy of a_record and returns its index; kNoIndex without memory.
    std::uint32_t Add(const FileSortRecord& a_record)
    {
        const std::uint32_t index =
            AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(FileSortRecord));
        if (index != kNoIndex) {
            Functiona70130(index, 1, a_record);
        }
        return index;
    }

    // Builds a_count copies of a_record in the elements from a_index on.
    void Functiona70130(std::uint32_t a_index, std::uint32_t a_count, const FileSortRecord& a_record);  // callee at 0xa70130
};
