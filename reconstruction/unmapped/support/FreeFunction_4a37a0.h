// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4a37a0, PackageLocation_4a37a0, g_invalidRefHandle_4a37a0, SetLocType, GetRadius, SetRadius, GetNearRef, SetNearRef, GetCell, SetCell, GetObjectID, SetObjectID, GetObjectType, SetObjectType, GetLinkedRef, SetLinkedRef, unk00, locType, radius, refHandle, ptr, raw, alias, interrupt, a_type, a_radius, a_ref, a_ptr, a_objType, a_self, a_other, a_allowNone: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_invalidRefHandle_4a37a0;  // data at 0x219e55c

// Tagged location payload copied by Function4a37a0.
struct PackageLocation_4a37a0
{
    // Resets the payload to the default for a_type when locType changes.
    void SetLocType(std::int8_t a_type)
    {
        if (a_type == locType) {
            return;
        }
        locType = a_type;
        switch (locType) {
        case 0:
            refHandle = 0;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 12:
            raw = 0;
            break;
        case 1:
            raw = 0;
            radius = 0;
            break;
        case 8:
        case 9:
            refHandle = ~0u;
            break;
        case 10:
            alias = -1;
            break;
        case 11:
            interrupt = -1;
            break;
        }
    }

    // Returns the radius when the location type supports one, otherwise 0.
    std::uint32_t GetRadius() const
    {
        switch (locType) {
        case -1:
        case 1:
            return 0;
        default:
            return radius;
        }
    }

    // Stores a_radius when the location type supports one.
    void SetRadius(std::uint32_t a_radius)
    {
        switch (locType) {
        case -1:
        case 1:
            break;
        default:
            radius = a_radius;
            break;
        }
    }

    // Returns the near-reference handle when locType is 0, otherwise the invalid handle.
    std::uint32_t GetNearRef() const
    {
        std::uint32_t result = g_invalidRefHandle_4a37a0;
        if (locType == 0) {
            result = refHandle;
        }
        return result;
    }

    // Sets locType to 0 and stores a_ref.
    void SetNearRef(std::uint32_t a_ref)
    {
        locType = 0;
        refHandle = a_ref;
    }

    // Returns the cell pointer when locType is 1, otherwise null.
    void* GetCell() const { return locType == 1 ? ptr : nullptr; }

    // Sets locType to 1 and stores a_ptr.
    void SetCell(void* a_ptr)
    {
        locType = 1;
        ptr = a_ptr;
    }

    // Returns the object-ID pointer when locType is 4, otherwise null.
    void* GetObjectID() const { return locType == 4 ? ptr : nullptr; }

    // Sets locType to 4 and stores a_ptr.
    void SetObjectID(void* a_ptr)
    {
        locType = 4;
        ptr = a_ptr;
    }

    // Returns the object-type code when locType is 5, otherwise 0.
    std::uint32_t GetObjectType() const { return locType == 5 ? refHandle : 0; }

    // Sets locType to 5 and stores a_objType.
    void SetObjectType(std::uint32_t a_objType)
    {
        locType = 5;
        refHandle = a_objType;
    }

    // Returns the linked-reference pointer when locType is 6, otherwise null.
    void* GetLinkedRef() const { return locType == 6 ? ptr : nullptr; }

    // Stores a_ptr when locType is 6.
    void SetLinkedRef(void* a_ptr)
    {
        if (locType == 6) {
            ptr = a_ptr;
        }
    }

    std::uint64_t unk00;    // 00
    std::int8_t   locType;  // 08
    std::uint32_t radius;   // 0C
    union
    {
        std::uint32_t refHandle;
        void*         ptr;
        std::uint64_t raw;
        std::int32_t  alias;
        std::int8_t   interrupt;
    };  // 10
};
static_assert(offsetof(PackageLocation_4a37a0, locType) == 0x8, "locType offset");
static_assert(offsetof(PackageLocation_4a37a0, radius) == 0xC, "radius offset");
static_assert(offsetof(PackageLocation_4a37a0, raw) == 0x10, "raw offset");

// Copies location type, payload, and radius from a_other into a_self.
void Function4a37a0(PackageLocation_4a37a0* a_self, const PackageLocation_4a37a0* a_other, bool a_allowNone);  // compared: 0x4a37a0
