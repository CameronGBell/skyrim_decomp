// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESIdleForm, TESIdleForm::CreateDuplicateForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, TESForm::CreateDuplicateForm, TESIdleFormLinks, ~TESIdleFormLinks, Entry, next, key, value, Hash, Equal, buckets, TESIdleFormChildren, ~TESIdleFormChildren, items, capacity, length, occupied, Compact, Resize, Set, TESIdleFormAllocate, TESIdleFormFree, EnsureChildren, children, parent, previous, unknown08, unknown20, unknown48: GUESS(low)
#pragma once

#include <cstddef>

class TESIdleForm;

class TESIdleFormLinks
{
public:
    struct Entry
    {
        Entry* next;
        TESIdleForm* key;
        TESIdleForm* value;
    };

    virtual ~TESIdleFormLinks();
    virtual unsigned Hash(TESIdleForm*);
    virtual bool Equal(TESIdleForm*, TESIdleForm*);
    unsigned char unknown08[8];
    Entry** buckets;
};

class TESForm
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual TESForm* CreateDuplicateForm(bool, void*);
    unsigned char unknown08[0x18];
};

TESIdleForm** TESIdleFormAllocate(std::size_t);
void TESIdleFormFree(TESIdleForm**);

struct TESIdleFormChildren
{
    virtual ~TESIdleFormChildren();
    TESIdleForm** items;
    unsigned capacity;
    unsigned length;
    unsigned occupied;

    void Compact();

    void Resize(unsigned size)
    {
        if (size == capacity) {
            return;
        }
        if (size < length) {
            for (unsigned i = size; i < length; ++i) {
                if (items[i]) {
                    items[i] = nullptr;
                    --occupied;
                }
            }
            length = size;
        }
        TESIdleForm** old = items;
        capacity = size;
        if (size) {
            items = TESIdleFormAllocate(sizeof(*items) * size);
            for (unsigned i = 0; i < length; ++i) {
                items[i] = old[i];
            }
            for (unsigned i = length; i < capacity; ++i) {
                items[i] = nullptr;
            }
        } else {
            items = nullptr;
        }
        TESIdleFormFree(old);
    }

    void Set(unsigned index, TESIdleForm* form)
    {
        if (index >= length) {
            length = index + 1;
            if (form) {
                ++occupied;
            }
        } else {
            if (form) {
                if (!items[index]) {
                    ++occupied;
                }
            } else if (items[index]) {
                --occupied;
            }
        }
        items[index] = form;
    }
};

class TESIdleForm : public TESForm
{
public:
    TESForm* CreateDuplicateForm(bool createID, void* context) override;
    TESIdleFormChildren* EnsureChildren();
    unsigned char unknown20[0x10];
    TESIdleFormChildren* children;
    TESIdleForm* parent;
    TESIdleForm* previous;
    unsigned char unknown48[0x20];
};
static_assert(sizeof(TESIdleForm) == 0x68, "idle form size");
