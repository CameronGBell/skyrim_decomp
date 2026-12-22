// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// GameSettingCollection, GameSettingCollection::vfunc_1: CRASHLOGGER_PDB(59818@2026.10.24)
// GameSettingCollectionEntry, GameSettingCollectionNode, GameSettingCollectionMap, GameSettingCollectionScope, GameSettingCollectionHeap, GameSettingCollectionInit, GameSettingCollectionAllocate, GameSettingCollectionDuplicate, g_gameSettingCollectionHeap, g_gameSettingCollectionState, g_gameSettingCollectionDuplicate, gameSettingCollection_tls_0x768, prefix, name, next, key, value, hash, equal, assign, buckets, count, preserveKey, contains, insert, entries, saved, reserved: GUESS(low)
#pragma once

extern __declspec(thread) unsigned gameSettingCollection_tls_0x768;

struct GameSettingCollectionScope
{
    unsigned saved;

    GameSettingCollectionScope() : saved(gameSettingCollection_tls_0x768)
    {
        gameSettingCollection_tls_0x768 = 0x66;
    }

    ~GameSettingCollectionScope()
    {
        gameSettingCollection_tls_0x768 = saved;
    }
};

struct GameSettingCollectionEntry
{
    unsigned char prefix[0x10];
    const char* name;
};

struct GameSettingCollectionNode
{
    GameSettingCollectionNode* next;
    const char* key;
    GameSettingCollectionEntry* value;
};

struct GameSettingCollectionMap
{
    virtual ~GameSettingCollectionMap();
    virtual unsigned hash(const char*);
    virtual bool equal(const char*, const char*);
    virtual void assign(GameSettingCollectionNode*, const char*, GameSettingCollectionEntry*);

    unsigned long long reserved;
    GameSettingCollectionNode** buckets;
    unsigned count;
    unsigned char prefix[4];
    bool preserveKey;

    bool contains(const char* name)
    {
        const unsigned index = hash(name);
        for (auto* node = buckets[index]; node; node = node->next) {
            if (equal(name, node->key)) {
                return true;
            }
        }
        return false;
    }

    void insert(const char* name, GameSettingCollectionEntry* setting);
};

struct GameSettingCollectionHeap;
extern GameSettingCollectionHeap g_gameSettingCollectionHeap;
extern int g_gameSettingCollectionState;
extern const char g_gameSettingCollectionDuplicate[];
void GameSettingCollectionInit(GameSettingCollectionHeap*, int*);
void* GameSettingCollectionAllocate(GameSettingCollectionHeap*, unsigned long long, unsigned, bool);
void GameSettingCollectionDuplicate(const char*, ...);

class GameSettingCollection
{
public:
    void vfunc_1(GameSettingCollectionEntry* setting);
    unsigned char prefix[0x118];
    GameSettingCollectionMap entries;
};

inline void GameSettingCollectionMap::insert(const char* name, GameSettingCollectionEntry* setting)
{
    const unsigned index = hash(name);
    for (auto* node = buckets[index]; node; node = node->next) {
        if (equal(name, node->key)) {
            if (!preserveKey) {
                node->key = name;
            }
            node->value = setting;
            return;
        }
    }

    if (g_gameSettingCollectionState != 2) {
        GameSettingCollectionInit(&g_gameSettingCollectionHeap, &g_gameSettingCollectionState);
    }
    auto* node = static_cast<GameSettingCollectionNode*>(
        GameSettingCollectionAllocate(&g_gameSettingCollectionHeap, sizeof(GameSettingCollectionNode), 0, false));
    assign(node, name, setting);
    node->next = buckets[index];
    buckets[index] = node;
    ++count;
}
