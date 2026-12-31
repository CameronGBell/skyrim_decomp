// Source exposure: mixed (the pinned image listing and the merged generator and handle declarations).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Generator_ce4400, Functionce44e0: GUESS(low); from the included FreeFunction_1b53a0.h
// ModelHandle5e2330, ModelEntry20c650, ReleaseModel20c650, ModelPicker5e2330, TakeRandom, kMaxModels, models, weights, totalWeight, count, entry, all unk members and a_ parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "FreeFunction_1b53a0.h"

// The loaded model type and release declaration follow skyrim_shared/actors/BIPOBJECT_2178d0.h.
// Its handle has no move constructor, which TakeRandom needs.
struct ModelEntry20c650;
// noexcept: BIPOBJECT_2178d0.h declares the same callee non-throwing. The merged
// FreeFunction_20c650.cpp handles null and releases references through the model queue.
void ReleaseModel20c650(ModelEntry20c650* a_entry) noexcept;  // callee at 0x20c650

// A counted handle of a loaded model; the destructor gives the model back.
class ModelHandle5e2330
{
public:
    ModelHandle5e2330() : entry(nullptr) {}
    ModelHandle5e2330(ModelHandle5e2330&& a_other) : entry(a_other.entry) { a_other.entry = nullptr; }
    ~ModelHandle5e2330() { ReleaseModel20c650(entry); }

    ModelEntry20c650* entry;  // 00
};

// Models with weights, of which one is taken by chance.
class ModelPicker5e2330
{
public:
    static constexpr std::uint32_t kMaxModels = 20;

    ModelHandle5e2330 TakeRandom();  // compared: 0x5e2330

    ModelHandle5e2330 models[kMaxModels];   // 00
    std::uint32_t     weights[kMaxModels];  // A0
    std::uint32_t     totalWeight;          // F0
    std::uint32_t     count;                // F4
};
static_assert(offsetof(ModelPicker5e2330, weights) == 0xA0, "ModelPicker5e2330::weights offset");
static_assert(offsetof(ModelPicker5e2330, count) == 0xF4, "ModelPicker5e2330::count offset");
