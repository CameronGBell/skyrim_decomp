// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BookMenu, BookMenu::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BookMenuBase, BookMenuBase::BookMenuBase, BookMenuBase::~BookMenuBase, BookMenuHandler, BookMenuHandler::BookMenuHandler, BookMenuHandler::~BookMenuHandler, BookMenuSink, BookMenuSink::~BookMenuSink, BookMenuStorage, BookMenuStorage::~BookMenuStorage, BookMenuList, BookMenuList::BookMenuList, BookMenuList::~BookMenuList, BookMenuLink, BookMenuLink::BookMenuLink, BookMenuView, BookMenuView::~BookMenuView, BookMenuPage, BookMenuPage::~BookMenuPage, BookMenuObject, BookMenuObject::~BookMenuObject, BookMenu::~BookMenu, BookMenuLoader, BookMenuControls, BookMenuBlur, BookMenuLoad, BookMenuSetMode, BookMenuNotify, BookMenuAddBlur, g_BookMenuLoader, g_BookMenuControls, g_BookMenuBlur, g_BookMenuName, g_BookMenuViewName, g_BookMenuEvent, beforeView, view, depth, flags, mode, afterMode, unknown, receive, list, link, storage, secondary, page, object, value, index, state, count, active, left, right, top, bottom: GUESS(low)
#pragma once

struct BookMenuBase
{
    BookMenuBase();
    virtual ~BookMenuBase();

    void* beforeView;
    void* view;
    unsigned char depth;
    unsigned flags;
    unsigned mode;
    unsigned char afterMode[12];
};

struct BookMenuHandler
{
    BookMenuHandler();
    virtual ~BookMenuHandler();

    void* unknown[2];
};

struct BookMenuSink
{
    virtual ~BookMenuSink();
    virtual void receive();
};

struct BookMenuList
{
    BookMenuList();
    ~BookMenuList();
    void* unknown[2];
};

struct BookMenuLink
{
    BookMenuLink();
    void* value;
};

struct BookMenuStorage
{
    ~BookMenuStorage();
    BookMenuList list;
    BookMenuLink link;
};

struct BookMenuView
{
    ~BookMenuView();
    void* value = nullptr;
};

struct BookMenuPage
{
    ~BookMenuPage();
    void* value = nullptr;
    unsigned index = 0;
};

struct BookMenuObject
{
    ~BookMenuObject();
    void* value = nullptr;
};

class BookMenu : public BookMenuBase, public BookMenuHandler, public BookMenuSink
{
public:
    BookMenu();
    ~BookMenu() override;
    void receive() override;

    BookMenuStorage storage;
    BookMenuView secondary;
    BookMenuPage page;
    void* unknown = nullptr;
    BookMenuObject object;
    unsigned state = 0;
    unsigned short count = 0;
    bool active = false;
    float left = 0.0f;
    float right = 1.0f;
    float top = 0.0f;
    float bottom = 1.0f;
};

struct BookMenuLoader;
struct BookMenuControls;
struct BookMenuBlur;
extern BookMenuLoader* g_BookMenuLoader;
extern BookMenuControls* g_BookMenuControls;
extern BookMenuBlur* g_BookMenuBlur;
extern const char g_BookMenuName[];
extern const char g_BookMenuViewName[];
extern const char g_BookMenuEvent[];

void BookMenuLoad(BookMenuLoader*, BookMenuBase*, void**, const char*, unsigned, float);
void BookMenuSetMode(BookMenuControls*, unsigned);
void BookMenuNotify(const char*);
void BookMenuAddBlur(BookMenuBlur*);
