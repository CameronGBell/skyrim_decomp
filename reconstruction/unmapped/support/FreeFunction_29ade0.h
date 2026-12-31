// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Function29ade0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct HandleRefBase_29ade0
{
    // Destroys the reference-counted handle target.
    virtual ~HandleRefBase_29ade0() = default;
    // Deletes this reference-counted object when its count reaches zero.
    virtual void DeleteThis() = 0;

    // Atomically decrements the reference count and deletes this object when masked count hits zero.
    void DecRefCount()
    {
        // Reference count is shared across threads.
        if ((_InterlockedDecrement(&refCount08) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long          refCount08;
    std::uint32_t reserved0C;
};

struct RefBase0_29ade0
{
    // Virtual slot placing HandleRefBase_29ade0 at offset 0x20.
    virtual void VfuncBase00();

    std::uint64_t field08;
    std::uint32_t flags10;
    std::uint32_t field14;
    std::uint64_t field18;
};

struct Ref_29ade0 : public RefBase0_29ade0, public HandleRefBase_29ade0
{
};

struct Handle_29ade0
{
    std::uint32_t value;

    // Initializes an empty handle.
    Handle_29ade0() : value(0) {}
};

struct RefPtr_29ade0
{
    Ref_29ade0* ptr;

    // Initializes a null reference pointer.
    RefPtr_29ade0() : ptr(nullptr) {}

    // Releases the owned reference on destruction.
    ~RefPtr_29ade0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Returns the raw target pointer.
    Ref_29ade0* operator->() const { return ptr; }

    // Checks whether the pointer is non-null.
    explicit operator bool() const { return ptr != nullptr; }
};

// Resolves a handle into a reference-counted pointer.
bool LookupHandle_29ade0(const Handle_29ade0& a_handle, RefPtr_29ade0& a_out);

struct SmartRef_29ade0 : public RefPtr_29ade0
{
    // Resolves a_handle into this smart pointer on construction.
    explicit SmartRef_29ade0(const Handle_29ade0& a_handle)
    {
        LookupHandle_29ade0(a_handle, *this);
    }
};

struct ParentValue_29ade0
{
    Handle_29ade0 handle;
    bool          inverted;
};

struct ParentEntry_29ade0
{
    std::uint32_t       key00;
    Handle_29ade0       handle04;
    bool                inverted08;
    ParentEntry_29ade0* next10;
};

struct StateEntry_29ade0
{
    std::uint32_t      key00;
    bool               value04;
    StateEntry_29ade0* next08;
};

struct FormFlags_29ade0
{
    std::uint32_t flags00;
    std::uint32_t extra04;

    // Initializes the primary flags field to zero.
    FormFlags_29ade0() : flags00(0) {}
};

// Computes the hash of a form ID and writes it to a_outHash.
void HashFormID_29ade0(std::uint32_t* a_outHash, std::uint32_t a_formID);

// Looks up form flags for a_formID into a_outFlags; returns false if unavailable.
bool LookupFormFlags_29ade0(std::uint32_t a_formID, FormFlags_29ade0* a_outFlags);

struct ParentMap_29ade0
{
    std::uint32_t       reserved00[3];
    std::uint32_t       capacity0C;
    std::uint64_t       reserved10;
    ParentEntry_29ade0* sentinel18;
    std::uint64_t       reserved20;
    ParentEntry_29ade0* entries28;

    // Searches for a_key and copies its parent handle and invert flag into a_out.
    bool Find(std::uint32_t a_key, ParentValue_29ade0& a_out) const
    {
        std::uint32_t hash;
        HashFormID_29ade0(&hash, a_key);
        if (entries28) {
            ParentEntry_29ade0* entry = &entries28[hash & (capacity0C - 1)];
            if (entry->next10) {
                do {
                    if (entry->key00 == a_key) {
                        a_out.handle = entry->handle04;
                        a_out.inverted = entry->inverted08;
                        return true;
                    }
                    entry = entry->next10;
                } while (entry != sentinel18);
            }
        }
        return false;
    }
};

struct StateMap_29ade0
{
    std::uint32_t      reserved00[3];
    std::uint32_t      capacity0C;
    std::uint64_t      reserved10;
    StateEntry_29ade0* sentinel18;
    std::uint64_t      reserved20;
    StateEntry_29ade0* entries28;

    // Searches for a_key and copies its boolean state into a_out.
    bool Find(std::uint32_t a_key, bool& a_out) const
    {
        std::uint32_t hash;
        HashFormID_29ade0(&hash, a_key);
        if (entries28) {
            StateEntry_29ade0* entry = &entries28[hash & (capacity0C - 1)];
            if (entry->next08) {
                do {
                    if (entry->key00 == a_key) {
                        a_out = entry->value04;
                        return true;
                    }
                    entry = entry->next08;
                } while (entry != sentinel18);
            }
        }
        return false;
    }
};

extern ParentMap_29ade0 g_parentMap_29ade0;
extern StateMap_29ade0  g_stateMap_29ade0;

// Determines whether the reference identified by a_formID is initially disabled via parent, form flags, or cached state.
bool Function29ade0(std::uint32_t a_formID);
