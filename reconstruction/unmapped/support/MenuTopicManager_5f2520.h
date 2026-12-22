// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MenuTopicManager, MenuTopicManager::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManagerArray, Free, Finish, DestroyCount, MenuTopicManagerArray::~MenuTopicManagerArray, entries, capacity, count, topics, responses, choices, unknownB0, MenuTopicManagerSource, unknown00, listeners, g_MenuTopicManagerSource, g_MenuTopicManagerInstance, MenuTopicManagerUnsubscribe, MenuTopicManagerPrimary, MenuTopicManagerPrimary::~MenuTopicManagerPrimary, MenuTopicManagerSecondary, MenuTopicManagerSecondary::~MenuTopicManagerSecondary, MenuTopicManager::~MenuTopicManager, Detach, unknown10, state, lock, MenuTopicManagerState, MenuTopicManagerState::~MenuTopicManagerState, data, MenuTopicManagerLock, MenuTopicManagerLock::~MenuTopicManagerLock, guard: GUESS(low)
#pragma once

class MenuTopicManager;

struct MenuTopicManagerArray
{
    void* entries;
    unsigned long long capacity;
    unsigned count;

    void Free();
    void Finish();
    static void DestroyCount(unsigned* size);

    ~MenuTopicManagerArray()
    {
        if (entries) {
            Free();
            count = 0;
        }
        DestroyCount(&count);
        Finish();
    }
};

struct MenuTopicManagerSource
{
    unsigned char unknown00[8];
    unsigned char listeners;
};

extern MenuTopicManagerSource* g_MenuTopicManagerSource;
extern MenuTopicManager* g_MenuTopicManagerInstance;

void MenuTopicManagerUnsubscribe(void* source, MenuTopicManager* listener);

struct MenuTopicManagerState
{
    unsigned char state[0x20];

    ~MenuTopicManagerState();
};

struct MenuTopicManagerLock
{
    unsigned char lock[0x40];

    __declspec(dllimport) ~MenuTopicManagerLock();
};

struct MenuTopicManagerPrimary
{
    virtual ~MenuTopicManagerPrimary() { g_MenuTopicManagerInstance = nullptr; }
};

struct MenuTopicManagerSecondary
{
    virtual ~MenuTopicManagerSecondary();
};

inline MenuTopicManagerSecondary::~MenuTopicManagerSecondary() = default;

class MenuTopicManager : public MenuTopicManagerPrimary, public MenuTopicManagerSecondary
{
public:
    ~MenuTopicManager() override;

private:
    void Detach();
    unsigned char unknown10[0x10];
    MenuTopicManagerState data;
    MenuTopicManagerLock guard;
    MenuTopicManagerArray topics;
    MenuTopicManagerArray responses;
    unsigned char unknownB0[0x10];
    MenuTopicManagerArray choices;
};

static_assert(sizeof(MenuTopicManager) == 0xd8, "MenuTopicManager size");
