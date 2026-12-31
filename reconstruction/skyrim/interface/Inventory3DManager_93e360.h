// Source exposure: mixed (community headers; the in-tree unit Inventory3DManager_93e3d0; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the model array declarations follow the in-tree unit Inventory3DManager_93e3d0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Inventory3DManager, NiPoint3: STANDIN GUESS(low)
// NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiMatrix3_ede280.h
// Inventory3DManager::loadedModels, Inventory3DManager::loadTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ModelNode, ModelNode::unk00, ModelNode::worldRotate, ModelNode::position, LoadedModel, LoadedModel::unk00, LoadedModel::unk08, LoadedModel::model, LoadedModel::unk18: GUESS(low)
// SmallModelArray, capacity, local, unk04, data, heap, localData, size, GetData, Empty, Back: GUESS(low)
// Inventory3DManager::Function93e360, Inventory3DManager::unk00, Inventory3DManager::unk150, defaultPosition: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiMatrix3_ede280.h"

struct NiPoint3
{
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}
    std::uint32_t x;
    std::uint32_t y;
    std::uint32_t z;
};

// defaultPosition: GUESS(low); fallback point in the pinned image
extern const NiPoint3 defaultPosition;

struct ModelNode
{
    std::uint8_t unk00[0x7C];
    NiMatrix3    worldRotate;  // 7C
    NiPoint3     position;     // A0
};
static_assert(offsetof(ModelNode, worldRotate) == 0x7C, "ModelNode::worldRotate offset");
static_assert(offsetof(ModelNode, position) == 0xA0, "ModelNode::position offset");

struct LoadedModel
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    ModelNode*    model;
    std::uint64_t unk18;
};
static_assert(sizeof(LoadedModel) == 0x20, "LoadedModel size");
static_assert(offsetof(LoadedModel, model) == 0x10, "LoadedModel::model offset");

struct SmallModelArray
{
    std::uint32_t capacity : 31;
    std::uint32_t local : 1;
    std::uint32_t unk04;
    union
    {
        LoadedModel* heap;
        LoadedModel  localData[7];
    } data;
    std::uint32_t size;

    // Returns the inline storage when local is set, otherwise the heap block.
    const LoadedModel* GetData() const { return local ? data.localData : data.heap; }
    // Returns whether size is zero.
    bool Empty() const { return size == 0; }
    // Returns the element at size - 1.
    const LoadedModel& Back() const { return GetData()[size - 1]; }
};
static_assert(offsetof(SmallModelArray, data) == 0x08, "SmallModelArray::data offset");
static_assert(offsetof(SmallModelArray, size) == 0xE8, "SmallModelArray::size offset");

class Inventory3DManager
{
public:
    NiPoint3 Function93e360() const;  // compared: 0x93e360

    std::uint64_t   unk00[12];
    SmallModelArray loadedModels;  // 60
    std::uint64_t   unk150;
    void*           loadTask;  // 158
};
static_assert(offsetof(Inventory3DManager, loadedModels) == 0x60, "loadedModels offset");
static_assert(offsetof(Inventory3DManager, loadTask) == 0x158, "loadTask offset");
