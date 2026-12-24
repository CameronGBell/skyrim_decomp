// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1d1610: GUESS(low); neutral name, no community declaration
// ResourceID_ed3e80: GUESS(low); the identifier of a resource, built from its path
// ResourceID_ed3e80::unk00, unk04, unk08, ResourceDB, Find_ecd760, g_pathPrefix_17f75e0: GUESS(low)
// Global219dee8: declared and labelled in the included merged header
#pragma once

#include <cstdint>

#include "../../skyrim_shared/audio/BGSSoundDescriptorForm_559970.h"
#include "Global219dee8.h"

extern const char g_pathPrefix_17f75e0[];

// The merged Objed3e80.h declares the constructor as an ordinary member function that takes an integer.
struct ResourceID_ed3e80
{
    explicit ResourceID_ed3e80(const char* a_path);  // callee at 0xed3e80

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

struct ResourceDB
{
    void* Find_ecd760(const ResourceID_ed3e80& a_id);  // callee at 0xecd760
};

void* Function1d1610(const char* a_path);  // compared: 0x1d1610
