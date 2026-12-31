// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// HttpResponse_GetData: CRASHLOGGER_PDB(59818@2026.10.24); bnet::HttpResponse::GetData
// ResponseInner13e05f0, HttpResponse13e05f0: STANDIN GUESS(low)
// ResponseInner13e05f0::unk00, unk0018, data, inner: GUESS(low)
// Obj13e0e90: from unmapped/support/Obj13e0e90.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj13e0e90.h"

struct ResponseInner13e05f0 {
    void Finalize();
    void* GetData()
    {
        Finalize();
        return &data;
    }
    std::uint8_t unk00[0x1790];
    std::uint8_t data;
};
static_assert(offsetof(ResponseInner13e05f0, data) == 0x1790, "data sits at 0x1790");

// The reply up to its inner part; the first members are those of Obj13e0e90.
struct HttpResponse13e05f0 : public Obj13e0e90 {
    std::uint8_t         unk0018[0x630];  // 0018
    ResponseInner13e05f0 inner;           // 0648
};
static_assert(offsetof(HttpResponse13e05f0, inner) == 0x648, "inner sits at 0x648");

// Finalizes the inner response state and returns a pointer to its data buffer.
void* HttpResponse_GetData(HttpResponse13e05f0* response);  // compared: 0x13e05f0
