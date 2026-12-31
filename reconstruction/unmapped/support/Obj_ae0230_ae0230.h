// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Ref_ae0230, RefPtr_ae0230, Part_ae0230, Base_ae0230, Obj_ae0230, unk00, unk60, unk70, unk80, ref58, ref68, ref78, ref88, ref90: GUESS(low)
#pragma once

#include <cstdint>

struct Ref_ae0230
{
    void Release();  // 0xaa2770
};

struct RefPtr_ae0230
{
    Ref_ae0230* ptr;

    // Releases the referenced object and clears the pointer.
    ~RefPtr_ae0230()
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = nullptr;
    }
};

struct Part_ae0230
{
    // Destroys this embedded sub-object.
    ~Part_ae0230() { Destroy(); }
    void Destroy();  // 0xaa77d0

    std::uint8_t unk00[0x20];  // 00
};

struct Base_ae0230
{
    // Cleans up the base object.
    ~Base_ae0230() { CleanupBase(); }
    void CleanupBase();  // 0xad1a70

    std::uint8_t unk00[0x38];  // 00
};

struct Obj_ae0230 : public Base_ae0230
{
    Part_ae0230 part38;        // 38
    RefPtr_ae0230 ref58;       // 58
    std::uint8_t unk60[0x08];  // 60
    RefPtr_ae0230 ref68;       // 68
    std::uint8_t unk70[0x08];  // 70
    RefPtr_ae0230 ref78;       // 78
    std::uint8_t unk80[0x08];  // 80
    RefPtr_ae0230 ref88;       // 88
    RefPtr_ae0230 ref90;       // 90

    ~Obj_ae0230();
};
