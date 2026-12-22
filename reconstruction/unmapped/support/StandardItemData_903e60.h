// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StandardItemData::ctor_data: CRASHLOGGER_PDB(59818@2026.10.24)
// StandardItemData, StandardItemData::StandardItemData, StandardItemDataValue, ~StandardItemDataValue, ~StandardItemDataBase, context, type, Managed, text, number, flag, handle, Release, Set, Store, StandardItemDataRelease, StandardItemDataStore, StandardItemDataMovie, StandardItemDataMovieOps, ops, unused, create, StandardItemDataBase, Name, Count, EquipState, Filter, Favorite, Enabled, WriteText, WriteNumbers, WriteFlags, item, owner, object, g_StandardItemDataName, g_StandardItemDataCount, g_StandardItemDataEquip, g_StandardItemDataFilter, g_StandardItemDataFavorite, g_StandardItemDataEnabled: GUESS(low)
#pragma once

extern const char g_StandardItemDataName[];
extern const char g_StandardItemDataCount[];
extern const char g_StandardItemDataEquip[];
extern const char g_StandardItemDataFilter[];
extern const char g_StandardItemDataFavorite[];
extern const char g_StandardItemDataEnabled[];

// NOTE: The type tag selects the active payload. Movie creation supplies the object handle.

struct StandardItemDataValue
{
    void* context = nullptr;
    int type = 0;
    bool Managed() const { return (type & 0x40) != 0; }
    union
    {
        const char* text;
        double number;
        bool flag;
        void* handle;
    };

    void Release();
    void Set(const char* value);
    void Set(double value);
    void Set(bool value);
    void Store(const char* key, StandardItemDataValue& value);
    ~StandardItemDataValue() { Release(); }
};

void StandardItemDataRelease(void*, StandardItemDataValue*, void*);
void StandardItemDataStore(void*, void*, const char*, StandardItemDataValue*, bool);

inline void StandardItemDataValue::Release()
{
    if (Managed()) {
        StandardItemDataRelease(context, this, handle);
        context = nullptr;
    }
}

inline void StandardItemDataValue::Set(const char* value)
{
    Release();
    type = 4;
    text = value;
}

inline void StandardItemDataValue::Set(double value)
{
    Release();
    type = 3;
    number = value;
}

inline void StandardItemDataValue::Set(bool value)
{
    Release();
    type = 2;
    flag = value;
}

inline void StandardItemDataValue::Store(const char* key, StandardItemDataValue& value)
{
    StandardItemDataStore(context, handle, key, &value, (type & 0x8f) == 8);
}

struct StandardItemDataMovieOps
{
    void (*unused[13])();
    void (*create)(void*, StandardItemDataValue*, const char*, void*, unsigned);
};

struct StandardItemDataMovie
{
    StandardItemDataMovieOps* ops;
};

struct StandardItemDataBase
{
    virtual ~StandardItemDataBase();
    virtual const char* Name() = 0;
    virtual int Count() = 0;
    virtual int EquipState() = 0;
    virtual int Filter() = 0;
    virtual bool Favorite() = 0;
    virtual bool Enabled() = 0;
};

class StandardItemData : public StandardItemDataBase
{
public:
    StandardItemData(StandardItemDataMovie** movie, void* entry, const unsigned& id);
    const char* Name() override;
    int Count() override;
    int EquipState() override;
    int Filter() override;
    bool Favorite() override;
    bool Enabled() override;

    void WriteText(StandardItemDataValue& value);
    void WriteNumbers(StandardItemDataValue& value);
    void WriteFlags(StandardItemDataValue& value);
    void* item;
    unsigned owner;
    StandardItemDataValue object;
};
