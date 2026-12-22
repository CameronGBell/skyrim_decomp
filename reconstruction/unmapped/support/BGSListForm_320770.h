// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSListForm, BGSListForm::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// ListFormSaveBuffer, SaveDataEndian, ListFormBase, SaveFormID, SaveForm, ListFormScriptAddedArray, formsData, formsSize, scriptAddedForms, scriptAddedTempFormsCount, changeFlags1B, data, size, Begin, End, formFlags, unk00, unk08, unk14, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ListFormBase;

#pragma pack(push, 1)
class ListFormSaveBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_flags);
    void SaveFormID(std::uint32_t a_formID, std::uint32_t a_flags);
    void SaveForm(ListFormBase* a_form, std::uint32_t a_flags);

    std::uint8_t unk00[0x1B];
    std::int32_t changeFlags1B;
};
#pragma pack(pop)
static_assert(offsetof(ListFormSaveBuffer, changeFlags1B) == 0x1B, "ListFormSaveBuffer::changeFlags1B offset");

class ListFormBase
{
public:
    virtual ~ListFormBase();

    void SaveGame(ListFormSaveBuffer* a_buf);

    std::uint8_t unk08[0x08];
    std::uint32_t formFlags;
    std::uint8_t unk14[0x0C];
};
static_assert(offsetof(ListFormBase, formFlags) == 0x10, "ListFormBase::formFlags offset");
static_assert(sizeof(ListFormBase) == 0x20, "ListFormBase size");

struct ListFormScriptAddedArray
{
    std::uint32_t* Begin() const
    {
        return size == 0u ? nullptr : data;
    }

    std::uint32_t* End() const
    {
        return size == 0u ? nullptr : &data[size];
    }

    std::uint32_t* data;
    std::uint8_t unk08[0x08];
    std::uint32_t size;
};
static_assert(offsetof(ListFormScriptAddedArray, size) == 0x10, "ListFormScriptAddedArray::size offset");

class BGSListForm : public ListFormBase
{
public:
    void SaveGame(ListFormSaveBuffer* a_buf);  // compared: 0x320770

    ListFormBase** formsData;
    std::uint8_t unk28[0x08];
    std::uint32_t formsSize;
    ListFormScriptAddedArray* scriptAddedForms;
    std::uint32_t scriptAddedTempFormsCount;
};
static_assert(offsetof(BGSListForm, formsData) == 0x20, "BGSListForm::formsData offset");
static_assert(offsetof(BGSListForm, formsSize) == 0x30, "BGSListForm::formsSize offset");
static_assert(offsetof(BGSListForm, scriptAddedForms) == 0x38, "BGSListForm::scriptAddedForms offset");
static_assert(offsetof(BGSListForm, scriptAddedTempFormsCount) == 0x40, "BGSListForm::scriptAddedTempFormsCount offset");
