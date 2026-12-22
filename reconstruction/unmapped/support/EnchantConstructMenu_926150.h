// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// EnchantConstructMenu, EnchantConstructMenu::RenameItem_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// EnchantConstructMenuHeap, g_enchantConstructMenuHeap, g_enchantConstructMenuState, EnchantConstructMenuAllocated, EnchantConstructMenuText, EnchantConstructMenuLock, EnchantConstructMenuGuard, EnchantConstructMenuExtras, EnchantConstructMenuEntry, EnchantConstructMenuNode, initialize, requestStorage, operator new, EnchantConstructMenuLink, next, name, owner, message, index, scale, length, rename, acquire, release, lock, data, findText, insert, object, lists, first, attach: GUESS(low)
#pragma once

#include <cstddef>

struct EnchantConstructMenuHeap
{
    void initialize(unsigned*);
    void* requestStorage(std::size_t, unsigned, bool);
};

extern EnchantConstructMenuHeap g_enchantConstructMenuHeap;
extern unsigned g_enchantConstructMenuState;

struct EnchantConstructMenuAllocated
{
    static void* operator new(std::size_t size)
    {
        if (g_enchantConstructMenuState != 2) {
            g_enchantConstructMenuHeap.initialize(&g_enchantConstructMenuState);
        }
        return g_enchantConstructMenuHeap.requestStorage(size, 0, false);
    }
};

struct EnchantConstructMenuLink : EnchantConstructMenuAllocated
{
    virtual ~EnchantConstructMenuLink();
    EnchantConstructMenuLink* next = nullptr;
};

struct EnchantConstructMenuText : EnchantConstructMenuLink
{
    ~EnchantConstructMenuText() override;
    EnchantConstructMenuText()
        : name(nullptr), owner(nullptr), message(nullptr), index(-1), scale(1.0f), length(0)
    {}

    const char* name;
    void* owner;
    void* message;
    int index;
    float scale;
    unsigned short length;

    void rename(const char*);
};

struct EnchantConstructMenuLock
{
    unsigned data[2];
    void acquire();
    void release();
};

struct EnchantConstructMenuGuard
{
    EnchantConstructMenuLock* lock;
    EnchantConstructMenuGuard(EnchantConstructMenuLock* target) : lock(target)
    {
        lock->acquire();
    }
    ~EnchantConstructMenuGuard()
    {
        if (lock) {
            lock->release();
        }
    }
};

struct EnchantConstructMenuExtras : EnchantConstructMenuAllocated
{
    void* data[3];
    EnchantConstructMenuLock lock;
    EnchantConstructMenuExtras();
    EnchantConstructMenuText* findText();
    void insert(EnchantConstructMenuText*);
};

struct EnchantConstructMenuNode
{
    EnchantConstructMenuExtras* first;
};

struct EnchantConstructMenuEntry
{
    void* object;
    EnchantConstructMenuNode* lists;
    void attach(EnchantConstructMenuExtras*, bool);
};

class EnchantConstructMenu
{
public:
    void RenameItem_Impl(EnchantConstructMenuEntry* entry, EnchantConstructMenuExtras* extras,
        const char* name);
};
