// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/support/FreeFunction_ea7eb0.h and unmapped/support/FreeFunction_ea8850.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_7_o2.cpp:705
// Adapted bodies: Functionea5f40, from src/f4staging/f4blk_141b30000_7_o2.cpp (0x141b37ca0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Functionea5f40, kNotFound_ea5f40, i: GUESS(low)
// a_deviceId, a_productId: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); after the sibling's names of the two fields
// LockSlots_ea7eb0, UnlockSlots_ea7eb0: GUESS(low); declared in unmapped/support/FreeFunction_ea7eb0.h
// DeviceEntryea8850, g_devicesea8850, kMaxDevices: from unmapped/support/FreeFunction_ea8850.h, labelled there
#pragma once

#include <cstdint>

// The code for a device that is not in the table.
constexpr int kNotFound_ea5f40 = static_cast<int>(0x80920007);

int Functionea5f40(int a_deviceId, std::uint16_t* a_productId);  // compared: 0xea5f40
