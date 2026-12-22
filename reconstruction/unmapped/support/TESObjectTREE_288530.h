// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectTREE, TESBoundObject, TESModel, BaseFormComponent, TESForm::ClearData, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// TreeForm* bases/structs/fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeFormFixedString
{
    ~TreeFormFixedString();

    const char* data; // 00
};
static_assert(sizeof(TreeFormFixedString) == 0x08, "TreeFormFixedString size");

struct TreeFormBaseComponent
{
    virtual ~TreeFormBaseComponent() {}
};
static_assert(sizeof(TreeFormBaseComponent) == 0x08, "TreeFormBaseComponent size");

struct TreeFormBoundObject
{
    virtual ~TreeFormBoundObject();

    void ClearData();

    std::uint8_t unk08[0x28]; // 08
};
static_assert(sizeof(TreeFormBoundObject) == 0x30, "TreeFormBoundObject size");

struct TreeFormModel
{
    virtual ~TreeFormModel();

    std::uint8_t unk08[0x20]; // 08
};
static_assert(sizeof(TreeFormModel) == 0x28, "TreeFormModel size");

struct TreeFormFullName : TreeFormBaseComponent
{
    ~TreeFormFullName() override {}

    TreeFormFixedString fullName; // 08
};
static_assert(sizeof(TreeFormFullName) == 0x10, "TreeFormFullName size");
static_assert(offsetof(TreeFormFullName, fullName) == 0x08, "TreeFormFullName::fullName");

struct TreeFormProduce : TreeFormBaseComponent
{
    ~TreeFormProduce() override {}

    std::uint8_t unk08[0x18]; // 08
};
static_assert(sizeof(TreeFormProduce) == 0x20, "TreeFormProduce size");

struct TreeFormArrayBuffer
{
    ~TreeFormArrayBuffer();
    void ReleaseBuffer();

    void* data;             // 00
    std::uint32_t capacity; // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(TreeFormArrayBuffer) == 0x10, "TreeFormArrayBuffer size");

struct TreeFormArraySize
{
    ~TreeFormArraySize();

    std::uint32_t size; // 00
};
static_assert(sizeof(TreeFormArraySize) == 0x04, "TreeFormArraySize size");

struct TreeFormArray : TreeFormArrayBuffer
{
    ~TreeFormArray()
    {
        if (data != nullptr) {
            ReleaseBuffer();
            sizeHolder.size = 0;
        }
    }

    TreeFormArraySize sizeHolder; // 10
};
static_assert(sizeof(TreeFormArray) == 0x18, "TreeFormArray size");
static_assert(offsetof(TreeFormArray, sizeHolder) == 0x10, "TreeFormArray::sizeHolder");

struct TreeFormObjData
{
    std::uint64_t unk00;   // 00
    TreeFormArray array08; // 08
    TreeFormArray array20; // 20
};
static_assert(sizeof(TreeFormObjData) == 0x38, "TreeFormObjData size");
static_assert(offsetof(TreeFormObjData, array08) == 0x08, "TreeFormObjData::array08");
static_assert(offsetof(TreeFormObjData, array20) == 0x20, "TreeFormObjData::array20");

class TESObjectTREE
    : public TreeFormBoundObject
    , public TreeFormModel
    , public TreeFormFullName
    , public TreeFormProduce
{
public:
    ~TESObjectTREE() override;

    std::uint8_t unk88[0x30]; // 88
    TreeFormObjData* objData; // B8
    std::uint8_t unkC0[0x08]; // C0
};
static_assert(sizeof(TESObjectTREE) == 0xC8, "TESObjectTREE size");
static_assert(offsetof(TESObjectTREE, objData) == 0xB8, "TESObjectTREE::objData");
