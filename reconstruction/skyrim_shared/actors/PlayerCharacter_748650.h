// Source exposure: binary-analysis (pinned local image).
// Code origin: original reconstruction.
// PlayerCharacter_748650: STANDIN GUESS(low); partial view based on the observed fields and calls.
// Handle748650, Cell748650, Position748650, Reference748650, RefPtr748650: STANDIN GUESS(low); layouts inferred from the reference and cell accesses.
// Function748650, Function6d32c0, DeleteThis, Release, IsInterior, GetWorld: GUESS(low); inferred from the lookup and release paths.
// ptr, count, position, x, y, z, cell, handle, flags, world, savedPosition, savedLocation: GUESS(low); roles inferred from the copied data.
// ref, old, out, unk00, unk41, unk30, unk68, unk494: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Handle748650
{
    virtual ~Handle748650();
    virtual void DeleteThis();

    // Drop a reference and delete the object when its last owner leaves.
    void Release()
    {
        // The atomic count shares its upper bits with the handle.
        if ((_InterlockedDecrement(&count) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long count;
};

struct Cell748650
{
    // Test the cell flag that suppresses the world lookup.
    bool IsInterior() const { return (flags & 1) != 0; }

    // Interior cells have no enclosing world.
    void* GetWorld() const
    {
        if (IsInterior()) {
            return nullptr;
        }
        return world;
    }

    std::uint8_t unk00[0x40];
    std::uint8_t flags;
    std::uint8_t unk41[0xE7];
    void* world;
};

struct Position748650
{
    float x, y, z;
};

struct Reference748650
{
    // Resolve the world through the current cell, if any.
    void* GetWorld() const { return cell ? cell->GetWorld() : nullptr; }

    std::uint8_t unk00[0x20];
    Handle748650 handle;
    std::uint8_t unk30[0x24];
    Position748650 position;
    Cell748650* cell;
};

struct RefPtr748650
{
    // Release the held reference on scope exit.
    ~RefPtr748650()
    {
        if (ptr) {
            ptr->handle.Release();
        }
    }

    // Atomically retain the incoming reference before releasing the old one.
    void operator=(Reference748650* ref)
    {
        if (ptr != ref) {
            auto* old = ptr;
            if (ref) {
                // Other owners may update the shared count concurrently.
                _InterlockedIncrement(&ref->handle.count);
            }
            ptr = ref;
            if (old) {
                old->handle.Release();
            }
        }
    }

    Reference748650* ptr = nullptr;
};

struct PlayerCharacter_748650 : Reference748650
{
    bool Function6d32c0(RefPtr748650& out);
    void Function748650();

    std::uint8_t unk68[0x488 - 0x68];
    Position748650 savedPosition;
    std::uint8_t unk494[0x998 - 0x494];
    void* savedLocation;
};
