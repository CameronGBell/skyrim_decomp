// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ContainerMenu, ContainerMenu::dtor_impl: CRASHLOGGER_PDB(59818@2026.10.24)
// ContainerMenu::~ContainerMenu, ContainerMenuBase, ContainerMenuRef, ContainerMenuTarget, ContainerMenuTable, ContainerMenuList, ContainerMenuValue, ContainerMenuBlur, ContainerMenuClose, ContainerMenuLookup, ContainerMenuType, ContainerMenuNotify, ContainerMenuOwner, ContainerMenuRecord, ContainerMenuFree, ContainerMenuReset, ContainerMenuDestroy, ContainerMenuRelease, ContainerMenuHandle, target, ContainerMenuHandle::~ContainerMenuHandle, ContainerMenuList::~ContainerMenuList, ContainerMenuValue::~ContainerMenuValue, ContainerMenuBase::~ContainerMenuBase, g_containerMenuBlur, g_containerMenuName, g_containerMenuHandle, g_containerMenuPlayer, g_containerMenuMode, g_containerMenuInvalid, table, prefix, refs, ref, dispose, prior, entries, size, capacity, reserved, managed, owner, flags, data, value, left, right, count: GUESS(low)
#pragma once

#include <intrin.h>

struct ContainerMenuRef;
struct ContainerMenuTable
{
    void (*prior)();
    void (*dispose)(ContainerMenuRef*);
};

struct ContainerMenuRef
{
    ContainerMenuTable* table;
    long refs;
};

struct ContainerMenuTarget
{
    unsigned char prefix[0x20];
    ContainerMenuRef ref;
};

struct ContainerMenuHandle
{
    ContainerMenuTarget* target;

    inline ~ContainerMenuHandle()
    {
        if (target) {
            auto& ref = target->ref;
// Drop the shared reference and check the packed count.
            if ((_InterlockedDecrement(&ref.refs) & 0x3FF) == 0) {
                ref.table->dispose(&ref);
            }
        }
    }
};

struct ContainerMenuList;
void ContainerMenuFree(ContainerMenuList*);
void ContainerMenuReset(unsigned*);
void ContainerMenuDestroy(ContainerMenuList*);

struct ContainerMenuList
{
    void* entries;
    unsigned long long capacity;
    unsigned size;

    inline ~ContainerMenuList()
    {
        if (entries) {
            ContainerMenuFree(this);
            size = 0;
        }
        ContainerMenuReset(&size);
        ContainerMenuDestroy(this);
    }
};

struct ContainerMenuValue;
void ContainerMenuRelease(void*, ContainerMenuValue*, void*);

struct ContainerMenuValue
{
    void* owner;
    unsigned flags;
    void* data;

    bool managed() const
    {
        return (flags & 0x40) != 0;
    }

    inline ~ContainerMenuValue()
    {
        if (managed()) {
            ContainerMenuRelease(owner, this, data);
            owner = nullptr;
        }
    }
};

extern void* g_containerMenuBlur;
extern const char g_containerMenuName[];
extern unsigned g_containerMenuHandle;
extern void* g_containerMenuPlayer;
extern unsigned g_containerMenuMode;
extern const unsigned g_containerMenuInvalid;

void ContainerMenuBlur(void*);
void ContainerMenuClose(const char*);
void ContainerMenuLookup(unsigned*, ContainerMenuTarget**);
unsigned ContainerMenuType(ContainerMenuTarget*);
void ContainerMenuNotify(ContainerMenuTarget*, void*);
void* ContainerMenuOwner(ContainerMenuTarget*);
void ContainerMenuRecord(void*, ContainerMenuTarget*, unsigned, unsigned, unsigned, void*, bool);

class ContainerMenuBase
{
public:
    virtual ~ContainerMenuBase();
};

class ContainerMenu : public ContainerMenuBase
{
public:
    ~ContainerMenu() override;

private:
    unsigned char prefix[0x28];
    ContainerMenuValue value;
    unsigned char reserved[0x18];
    ContainerMenuList left;
    ContainerMenuList right;
    unsigned char data[0x20];
    unsigned count;
};
