// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectTREE: CRASHLOGGER_PDB(59818@2026.10.24)
// TreeBoundObjectBase, TreeModelBase, TreeBaseComponent, TreeFixedString, TreeFullNameBase, TreeProduceBase: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TreeBoundObjectBase {
public:
    std::uint8_t unk08[0x12];
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x15];

    TreeBoundObjectBase();
    virtual ~TreeBoundObjectBase();
};
static_assert(offsetof(TreeBoundObjectBase, formType1A) == 0x1A, "TreeBoundObjectBase::formType1A offset");
static_assert(sizeof(TreeBoundObjectBase) == 0x30, "TreeBoundObjectBase size");

class TreeModelBase {
public:
    std::uint8_t unk08[0x20];

    TreeModelBase();
    virtual ~TreeModelBase();
};
static_assert(sizeof(TreeModelBase) == 0x28, "TreeModelBase size");

class TreeBaseComponent {
public:
    virtual ~TreeBaseComponent();
};
static_assert(sizeof(TreeBaseComponent) == 0x8, "TreeBaseComponent size");

struct TreeFixedString {
    const char* data00;

    TreeFixedString();
};
static_assert(sizeof(TreeFixedString) == 0x8, "TreeFixedString size");

class TreeFullNameBase : public TreeBaseComponent {
public:
    TreeFixedString fullName08;

    TreeFullNameBase() : TreeBaseComponent(), fullName08() {}
    ~TreeFullNameBase() override;
};
static_assert(sizeof(TreeFullNameBase) == 0x10, "TreeFullNameBase size");

class TreeProduceBase {
public:
    std::uint8_t unk08[0x18];

    TreeProduceBase();
    virtual void VFunc00();
};
static_assert(sizeof(TreeProduceBase) == 0x20, "TreeProduceBase size");

class TESObjectTREE : public TreeBoundObjectBase,
                      public TreeModelBase,
                      public TreeFullNameBase,
                      public TreeProduceBase {
public:
    float trunkFlexibility88;
    float branchFlexibility8C;
    float trunkAmplitude90;
    float frontAmplitude94;
    float backAmplitude98;
    float sideAmplitude9C;
    float frontFrequencyA0;
    float backFrequencyA4;
    float sideFrequencyA8;
    float leafFlexibilityAC;
    float leafAmplitudeB0;
    float leafFrequencyB4;
    void* baseDataB8;
    std::uint32_t treeTypeC0;
    std::uint32_t unkC4;

    TESObjectTREE();
};

static_assert(offsetof(TESObjectTREE, trunkFlexibility88) == 0x88, "TESObjectTREE::trunkFlexibility88 offset");
static_assert(offsetof(TESObjectTREE, leafFrequencyB4) == 0xB4, "TESObjectTREE::leafFrequencyB4 offset");
static_assert(offsetof(TESObjectTREE, baseDataB8) == 0xB8, "TESObjectTREE::baseDataB8 offset");
static_assert(offsetof(TESObjectTREE, treeTypeC0) == 0xC0, "TESObjectTREE::treeTypeC0 offset");
