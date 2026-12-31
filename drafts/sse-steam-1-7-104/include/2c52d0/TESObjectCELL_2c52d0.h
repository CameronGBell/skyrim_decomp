// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; project units named below; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_f4.cpp:150 resembles IsBitSet (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESFullName, BaseFormComponent, TESFile, TESWorldSpace, BGSLocation, TESFileContainer, TESFileArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::GetFile, TESForm::InitItemImpl, TESFileContainer::array, TESFileArray::data, TESFileArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName::fullName, TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, TESObjectCELL::GetLocation, kIsInteriorCell, kHasTempData, TESFile::Seek: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::Duplicate, TESFile::SeekForm, TESObjectCELL::LoadTempDataImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::IsRecordFileLoaded, TESFile::GetLastParent, BGSLocation::LoadLocation, BGSLargeRefData, TESWorldSpace::largeRefData, IOManager, IOManager::Functionfc7090, IOManager::Functionfc70d0, g_ioManager331f570: GUESS(low); the names merged units already use
// GetCurrentThreadId: OBSERVED; a kernel32 import the target calls
// TESObjectCELL::LoadTempData, TESObjectCELL::fileOffset, TESFile::FindFormOffset, BGSLargeRefData::AddCell, TESObjectCELL::Function2c3dc0, IOManager::threadID, IsBitSet, kSkipLocationLoadBit, kDuplicateForRead: GUESS(low)
// TESForm::Slot04, TESForm::Slot05, TESForm::Slot06, TESForm::Slot07, TESForm::Slot08, TESForm::Slot09, TESForm::Slot0A, TESForm::Slot0B, TESForm::Slot0C, TESForm::Slot0D: GUESS(low)
// TESForm::Slot0E, TESForm::Slot0F, TESForm::Slot10, TESForm::Slot11, TESForm::Slot12, BaseFormComponent::Slot01, BaseFormComponent::Slot02, BaseFormComponent::Slot03: GUESS(low)
// TESForm::unk18, TESObjectCELL::unk42, TESObjectCELL::unk44, IOManager::unk08, TESWorldSpace::unk000, word, bit, index, fileCount, file, owner, parent, offset, found, loaded, locked, io: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The kernel32 import that names the calling thread.
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// Reads one bit of a flag word by its index.
inline bool IsBitSet(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1u) != 0;
}

class TESForm;
class TESObjectCELL;

class TESFile
{
public:
    enum : std::uint32_t
    {
        kDuplicateForRead = 0x4000
    };

    TESFile* Duplicate(std::uint32_t flags);
    bool IsRecordFileLoaded();
    TESFile* GetLastParent();
    // The file offset of the form's record in this file, or zero when the file holds no offset for it.
    std::uint32_t FindFormOffset(TESForm* form);
    bool Seek(std::uint32_t offset);
    bool SeekForm(TESForm* form);
};

struct TESFileArray
{
    TESFile** data;
    // 08
    std::uint32_t size;
};
static_assert(offsetof(TESFileArray, size) == 0x8, "the file count follows the data pointer");

struct TESFileContainer
{
    TESFileArray* array;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
};

class TESForm : public BaseFormComponent
{
public:
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void InitItemImpl();  // 13

    TESFile* GetFile(std::int32_t index) const;

    // 08
    TESFileContainer sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint64_t unk18;
};
static_assert(sizeof(TESForm) == 0x20, "the form base takes 0x20 bytes");

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;
};
static_assert(sizeof(TESFullName) == 0x10, "the name component takes 0x10 bytes");

class BGSLocation
{
public:
    void LoadLocation();
};

struct BGSLargeRefData
{
    void AddCell(TESObjectCELL* cell);
};

class TESWorldSpace
{
public:
    std::uint8_t unk000[0x250];
    // 250
    BGSLargeRefData largeRefData;
};

// The I/O manager. Threads other than its own hold it paused while they read records.
class IOManager
{
public:
    void Functionfc7090();
    void Functionfc70d0();

    std::uint8_t unk08[0xD8];
    // D8
    std::uint32_t threadID;
};
static_assert(offsetof(IOManager, threadID) == 0xD8, "the manager's thread id sits at 0xd8");

extern IOManager* g_ioManager331f570;

// Pauses the I/O manager when the caller runs on another thread; reports whether it paused it.
inline bool PauseIOManager()
{
    IOManager* io = g_ioManager331f570;
    if (GetCurrentThreadId() != io->threadID) {
        io->Functionfc7090();
        return true;
    }
    return false;
}

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum : std::uint16_t
    {
        kIsInteriorCell = 1 << 0,
        kHasTempData = 1 << 4
    };

    enum : std::uint32_t
    {
        kSkipLocationLoadBit = 13
    };

    bool LoadTempData();

    // Positions the file on the cell's record: an interior cell goes straight to its stored offset
    // when the file can give one, every other cell searches the file for the record.
    bool SeekInFile(TESFile* file)
    {
        std::uint32_t offset = 0;
        if (cellFlags & kIsInteriorCell) {
            TESFile* parent = file->GetLastParent();
            TESFile* owner = parent ? parent : file;
            offset = owner == GetFile(0) ? fileOffset : file->FindFormOffset(this);
        }
        if (offset) {
            return file->Seek(offset);
        }
        return file->SeekForm(this);
    }
    bool LoadTempDataImpl(TESFile* file);
    BGSLocation* GetLocation() const;
    void Function2c3dc0();

    // 30
    std::uint8_t unk30[0x10];
    // 40
    std::uint16_t cellFlags;
    // 42
    std::uint16_t unk42;
    // 44
    std::uint8_t unk44[0xE4];
    // 128: the world space of an exterior cell; an interior cell keeps the offset of its record
    // in the file that first defines it here.
    union
    {
        TESWorldSpace* worldSpace;
        std::uint32_t fileOffset;
    };
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "the cell flags sit at 0x40");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "the world space sits at 0x128");
