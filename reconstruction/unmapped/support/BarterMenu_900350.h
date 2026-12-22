// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BarterMenu, BarterMenu::ctor_140851A00: CRASHLOGGER_PDB(59818@2026.10.24)
// BarterMenu::BarterMenu, BarterMenu::~BarterMenu, BarterMenuBase, BarterMenuBase::BarterMenuBase, BarterMenuBase::~BarterMenuBase, BarterMenuView, BarterMenuViewTable, BarterMenuValue, BarterMenuValue::BarterMenuValue, BarterMenuValue::~BarterMenuValue, BarterMenuValueOwner, BarterMenuList, BarterMenuList::BarterMenuList, BarterMenuList::~BarterMenuList, BarterMenuEntry, BarterMenuEntry::BarterMenuEntry, BarterMenuEntry::~BarterMenuEntry, BarterMenuSelection, BarterMenuSelection::BarterMenuSelection, BarterMenuSelection::~BarterMenuSelection, BarterMenuLoader, BarterMenuBlur, BarterMenuLoaderInstance, BarterMenuBlurInstance, BarterMenuViewName, BarterMenuObjectPath, BarterMenuMemberName, BarterMenuEventName, BarterMenuNotify, prefix, view, depth, flags, mode, unknown, table, slots, GetVariable, GetMember, Release, owner, kind, data, storage, entry, selection, Load, Increment, first, second, third, object, source, destination, filter, IsManaged, active, list, target, count, ready: GUESS(low)
#pragma once

class BarterMenu;
struct BarterMenuValue;

struct BarterMenuValueOwner
{
    void Release(BarterMenuValue*, void*);
    bool GetMember(void*, const char*, BarterMenuValue*, bool);
};

struct BarterMenuValue
{
    BarterMenuValueOwner* owner;
    unsigned kind;
// NOTE: Managed values receive their payload from the view before release.
    void* data;

    inline BarterMenuValue() : owner(nullptr), kind(0) {}

    inline bool IsManaged() const
    {
        return (kind >> 6) & 1;
    }

    inline ~BarterMenuValue()
    {
        if (IsManaged()) {
            owner->Release(this, data);
        }
    }
};

struct BarterMenuView;
struct BarterMenuViewTable
{
    void* slots[17];
    bool (*GetVariable)(BarterMenuView*, BarterMenuValue*, const char*);
};

struct BarterMenuView
{
    BarterMenuViewTable* table;
};

struct BarterMenuBase
{
    BarterMenuBase();
    virtual ~BarterMenuBase();

    unsigned char prefix[8];
    BarterMenuView* view;
    unsigned char depth;
    unsigned flags;
    unsigned mode;
    unsigned char unknown[12];
};

struct BarterMenuEntry
{
    BarterMenuEntry();
    ~BarterMenuEntry();
    void* storage[2];
};

struct BarterMenuSelection
{
    BarterMenuSelection();
    ~BarterMenuSelection();
    void* storage;
};

struct BarterMenuList
{
    BarterMenuEntry entry;
    BarterMenuSelection selection;

    inline BarterMenuList() = default;
    ~BarterMenuList();
};

struct BarterMenuLoader
{
    void Load(BarterMenu*, BarterMenuView**, const char*, unsigned, float);
};

struct BarterMenuBlur
{
    void Increment();
};

extern BarterMenuLoader* BarterMenuLoaderInstance;
extern BarterMenuBlur* BarterMenuBlurInstance;
extern const char BarterMenuViewName[];
extern const char BarterMenuObjectPath[];
extern const char BarterMenuMemberName[];
extern const char BarterMenuEventName[];
void BarterMenuNotify(const char*);

class BarterMenu : public BarterMenuBase
{
public:
    BarterMenu();
    ~BarterMenu() override;

    void* first;
    void* second;
    void* third;
    BarterMenuValue object;
    void* source;
    void* destination;
    void* filter;
    bool active;
    BarterMenuList list;
    void* target;
    unsigned count;
    bool ready;
};
