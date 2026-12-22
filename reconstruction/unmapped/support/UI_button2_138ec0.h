// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// UI_button2: CRASHLOGGER_PDB(59818@2026.10.24)
// UIButtonElementBase, callbacks: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

class UIButtonElementBase {
public:
    virtual ~UIButtonElementBase();

    std::uint8_t unk08[0x70];
};
static_assert(sizeof(UIButtonElementBase) == 0x78, "UIButtonElementBase size mismatch");

class UI_button2 : public UIButtonElementBase {
public:
    ~UI_button2() override;

    std::vector<std::function<void()>> callbacks;
    std::uint8_t unk90[0x10];
};
static_assert(offsetof(UI_button2, callbacks) == 0x78, "callbacks offset mismatch");
static_assert(sizeof(UI_button2) == 0xA0, "UI_button2 size mismatch");
