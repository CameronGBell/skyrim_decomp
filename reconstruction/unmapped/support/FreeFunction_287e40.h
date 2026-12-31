// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout adapted from unmapped/support/TESObjectTREE_288530.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// TreeFixedString_287e40, TreeBaseComponent_287e40, TreeBound_287e40, TreeModel_287e40, TreeFullName_287e40, TreeProduce_287e40, TreeArrayBuffer_287e40, TreeArraySize_287e40, TreeArray_287e40, TreeObjData_287e40, TreeForm_287e40, ClearTreeData_1e36b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeBound_287e40;

void ClearTreeData_1e36b0(TreeBound_287e40* a_self);

struct TreeFixedString_287e40 {
    ~TreeFixedString_287e40();

    const char* data;
};
static_assert(sizeof(TreeFixedString_287e40) == 0x08, "TreeFixedString_287e40 size");

struct TreeBaseComponent_287e40 {
    virtual ~TreeBaseComponent_287e40() {}
};
static_assert(sizeof(TreeBaseComponent_287e40) == 0x08, "TreeBaseComponent_287e40 size");

struct TreeBound_287e40 {
    virtual ~TreeBound_287e40();

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(TreeBound_287e40) == 0x30, "TreeBound_287e40 size");

struct TreeModel_287e40 {
    virtual ~TreeModel_287e40();

    std::uint8_t unk08[0x20];
};
static_assert(sizeof(TreeModel_287e40) == 0x28, "TreeModel_287e40 size");

struct TreeFullName_287e40 : TreeBaseComponent_287e40 {
    ~TreeFullName_287e40() override {}

    TreeFixedString_287e40 fullName;
};
static_assert(sizeof(TreeFullName_287e40) == 0x10, "TreeFullName_287e40 size");
static_assert(offsetof(TreeFullName_287e40, fullName) == 0x08, "TreeFullName_287e40::fullName offset");

struct TreeProduce_287e40 : TreeBaseComponent_287e40 {
    ~TreeProduce_287e40() override {}

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TreeProduce_287e40) == 0x20, "TreeProduce_287e40 size");

struct TreeArrayBuffer_287e40 {
    ~TreeArrayBuffer_287e40();
    void ReleaseBuffer();

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
static_assert(sizeof(TreeArrayBuffer_287e40) == 0x10, "TreeArrayBuffer_287e40 size");

struct TreeArraySize_287e40 {
    ~TreeArraySize_287e40();

    std::uint32_t size;
};
static_assert(sizeof(TreeArraySize_287e40) == 0x04, "TreeArraySize_287e40 size");

struct TreeArray_287e40 : TreeArrayBuffer_287e40 {
    ~TreeArray_287e40()
    {
        if (data != nullptr) {
            ReleaseBuffer();
            sizeHolder.size = 0;
        }
    }

    TreeArraySize_287e40 sizeHolder;
};
static_assert(sizeof(TreeArray_287e40) == 0x18, "TreeArray_287e40 size");
static_assert(offsetof(TreeArray_287e40, sizeHolder) == 0x10, "TreeArray_287e40::sizeHolder offset");

struct TreeObjData_287e40 {
    std::uint64_t unk00;
    TreeArray_287e40 array08;
    TreeArray_287e40 array20;
};
static_assert(sizeof(TreeObjData_287e40) == 0x38, "TreeObjData_287e40 size");
static_assert(offsetof(TreeObjData_287e40, array08) == 0x08, "TreeObjData_287e40::array08 offset");
static_assert(offsetof(TreeObjData_287e40, array20) == 0x20, "TreeObjData_287e40::array20 offset");

class TreeForm_287e40
    : public TreeBound_287e40,
      public TreeModel_287e40,
      public TreeFullName_287e40,
      public TreeProduce_287e40 {
public:
    ~TreeForm_287e40() override;  // compared: 0x287e40

    std::uint8_t unk88[0x30];
    TreeObjData_287e40* objData;
    std::uint8_t unkC0[0x08];
};
static_assert(sizeof(TreeForm_287e40) == 0xC8, "TreeForm_287e40 size");
static_assert(offsetof(TreeForm_287e40, objData) == 0xB8, "TreeForm_287e40::objData offset");
