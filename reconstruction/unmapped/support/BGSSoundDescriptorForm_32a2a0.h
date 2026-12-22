// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSSoundDescriptorForm, BGSSoundDescriptorForm::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// SoundDescObj, SoundFormIdArray, SoundAudioMgr, TestSoundFormFlag, g_soundFormIds, GetSoundAudioMgr, ShiftSoundArray, SetSoundFormFlag, InitDescriptor, RegisterSound, FindId, EraseId, unk08, unk18, formFlags10, formID14, editorId20, descriptor28, data00, cap08, size10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSoundDescriptorForm;

inline bool TestSoundFormFlag(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

struct SoundDescObj
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void InitDescriptor(BGSSoundDescriptorForm* owner);
};

void ShiftSoundArray(std::uint32_t* sizePtr, std::uint32_t* data, std::uint32_t dstIdx, std::uint32_t srcIdx, std::uint32_t count, std::uint32_t elemSize);

struct SoundFormIdArray
{
    std::uint32_t FindId(std::uint32_t id) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        std::uint32_t count = size10;
        for (std::uint32_t i = 0; i < count && found == 0xFFFFFFFFu; ++i)
        {
            if (data00[i] == id)
            {
                found = i;
            }
        }
        return found;
    }

    void EraseId(std::uint32_t id)
    {
        std::uint32_t idx = FindId(id);
        if (idx != 0xFFFFFFFFu)
        {
            std::uint32_t tailCount = size10 - idx - 1;
            std::uint32_t moveCount = tailCount < 1 ? tailCount : 1;
            ShiftSoundArray(&size10, data00, idx, size10 - moveCount, moveCount, 4);
            size10 -= 1;
        }
    }

    std::uint32_t* data00;
    std::uint64_t cap08;
    std::uint32_t size10;
};
static_assert(offsetof(SoundFormIdArray, size10) == 0x10, "SoundFormIdArray::size10 offset");

struct SoundAudioMgr
{
    void RegisterSound(void* slot20, std::uint32_t size);
};

extern SoundFormIdArray g_soundFormIds;

SoundAudioMgr* GetSoundAudioMgr();
void SetSoundFormFlag(BGSSoundDescriptorForm* form, bool flag);

class BGSSoundDescriptorForm
{
public:
    virtual ~BGSSoundDescriptorForm();

    void InitItemImpl();

    std::uint8_t unk08[0x8];
    std::uint32_t formFlags10;
    std::uint32_t formID14;
    std::uint8_t unk18[0x8];
    std::uint8_t editorId20[0x8];
    SoundDescObj* descriptor28;
};
static_assert(offsetof(BGSSoundDescriptorForm, formFlags10) == 0x10, "BGSSoundDescriptorForm::formFlags10 offset");
static_assert(offsetof(BGSSoundDescriptorForm, formID14) == 0x14, "BGSSoundDescriptorForm::formID14 offset");
static_assert(offsetof(BGSSoundDescriptorForm, editorId20) == 0x20, "BGSSoundDescriptorForm::editorId20 offset");
static_assert(offsetof(BGSSoundDescriptorForm, descriptor28) == 0x28, "BGSSoundDescriptorForm::descriptor28 offset");
