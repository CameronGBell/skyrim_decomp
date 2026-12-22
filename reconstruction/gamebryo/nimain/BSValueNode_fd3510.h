// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSValueNode, BSNiNode: EXE_RTTI
// unk08: GUESS(low); the members are named by offset
// flags, value, associatedObject: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// The base; its own layout is not spelled out.
class BSNiNode
{
public:
    BSNiNode();
    virtual ~BSNiNode();

    std::uint8_t unk08[0x120];  // 08
};
static_assert(sizeof(BSNiNode) == 0x128, "BSNiNode size");

// A node that carries a value.
class BSValueNode : public BSNiNode
{
public:
    BSValueNode();
    ~BSValueNode() override;

    std::uint8_t  flags;  // 128
    std::uint32_t value;  // 12C
    void*         associatedObject;  // 130
};
