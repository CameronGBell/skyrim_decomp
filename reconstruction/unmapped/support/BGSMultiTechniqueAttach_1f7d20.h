// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSMultiTechniqueAttach::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMultiTechniqueAttach, MultiTechniqueBase_1f7d20, TechniqueData_1f7d20, Function1f7340, Function1f8070: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Function1f8070();
void Function1f7340(void* a_slot, void (*a_callback)(), bool a_flag);

class MultiTechniqueBase_1f7d20
{
public:
    virtual ~MultiTechniqueBase_1f7d20();
};

struct TechniqueData_1f7d20
{
    ~TechniqueData_1f7d20()
    {
        Function1f7340(bytes, &Function1f8070, true);
    }

    std::uint8_t bytes[0x28];  // 00
};
static_assert(sizeof(TechniqueData_1f7d20) == 0x28, "TechniqueData_1f7d20 size");

class BGSMultiTechniqueAttach : public MultiTechniqueBase_1f7d20
{
public:
    class ActionPolicy;  // defined in skyrim_shared/forms/BGSMultiTechniqueAttach_1f8660.h
    class DetachPolicy;  // the same

    ~BGSMultiTechniqueAttach() override;  // compared: 0x1f7d20

    std::uint8_t unk08[0x08];    // 08
    TechniqueData_1f7d20 data10; // 10
};
static_assert(offsetof(BGSMultiTechniqueAttach, data10) == 0x10, "data10 offset");
static_assert(sizeof(BGSMultiTechniqueAttach) == 0x38, "BGSMultiTechniqueAttach size");
