// Source exposure: mixed (the pinned image listing; the included gamebryo/nimain/NiTransform_3508d0.h and gamebryo/nimain/NiPoint3_2dfa60.h, labelled there).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// NavMesh: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function4bc4b0: GUESS(low); provisional member name
#pragma once
#include <cstdint>
#include <cstddef>

#include "../../gamebryo/nimain/NiTransform_3508d0.h"

// NiMatrix3, entry: from gamebryo/nimain/NiTransform_3508d0.h, labelled there
// NiPoint3, x, y, z: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
// Data4bc4b0, Transform4bc4b0: GUESS(low) STANDIN; navigation vertex transforms
struct Data4bc4b0 { std::uint64_t unknown00; void Update(); };
struct Transform4bc4b0 { NiMatrix3 rotation; NiPoint3 translation; float scale; };

class NavMesh
{
public:
    std::uint8_t unknown00[0x28];
    Data4bc4b0 data;
    std::uint8_t unknown30[8];
    NiPoint3* vertices;
    std::uint64_t unknown40;
    unsigned count;

    void Function4bc4b0(Transform4bc4b0* transform);
};
