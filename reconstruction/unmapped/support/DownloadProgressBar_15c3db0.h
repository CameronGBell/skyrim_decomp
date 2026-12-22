// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DownloadProgressBar, DownloadProgressBar::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// DownloadProgressBarHeap, Initialize, Allocate, g_DownloadProgressBarHeap, g_DownloadProgressBarHeapState, DownloadProgressBarAllocation, operator new, DownloadProgressBarBounds, left, top, right, bottom, DownloadProgressBarControl, DownloadProgressBarPart, DownloadProgressBarElement, Draw, unknown08, leading, trailing, storage, g_DownloadProgressBarEmpty, DownloadProgressBarTextStorage, text, length, capacity, DownloadProgressBarText, Set, DownloadProgressBarBuffer, DownloadProgressBarCount, DownloadProgressBarList, buffer, count, progress, width, active, caption, items: GUESS(low)
#pragma once

#include <cstddef>

struct DownloadProgressBarHeap
{
    void Initialize(unsigned* state);
    void* Allocate(std::size_t size, unsigned alignment, bool aligned);
};

extern DownloadProgressBarHeap g_DownloadProgressBarHeap;
extern unsigned g_DownloadProgressBarHeapState;

struct DownloadProgressBarAllocation
{
    static void* operator new(std::size_t size)
    {
        if (g_DownloadProgressBarHeapState != 2) {
            g_DownloadProgressBarHeap.Initialize(&g_DownloadProgressBarHeapState);
        }
        return g_DownloadProgressBarHeap.Allocate(size, 0, false);
    }
};

class DownloadProgressBar;

struct DownloadProgressBarBounds
{
    float left;
    float top;
    float right;
    float bottom;
};

struct DownloadProgressBarControl
{
    DownloadProgressBarControl(void* parent, unsigned id, const DownloadProgressBarBounds& bounds);
    ~DownloadProgressBarControl();
    virtual void Draw();

    unsigned char unknown08[0x50];
    struct DownloadProgressBarElement* leading;
    struct DownloadProgressBarElement* trailing;
};

struct DownloadProgressBarPart : DownloadProgressBarAllocation
{
    explicit DownloadProgressBarPart(DownloadProgressBar* owner);
    virtual void Draw();
    unsigned char unknown08[0xB0];
};

struct DownloadProgressBarElement : DownloadProgressBarPart
{
    using DownloadProgressBarPart::DownloadProgressBarPart;
    void Draw() override;
};

extern const char g_DownloadProgressBarEmpty[];

struct DownloadProgressBarTextStorage
{
    char* text = nullptr;
    unsigned short length = 0;
    unsigned short capacity = 0;
    ~DownloadProgressBarTextStorage();
};

struct DownloadProgressBarText : DownloadProgressBarTextStorage
{
    explicit DownloadProgressBarText(const char* value) { Set(value, 0); }
    ~DownloadProgressBarText();
    bool Set(const char* value, unsigned size);
};

struct DownloadProgressBarBuffer
{
    DownloadProgressBarBuffer();
    ~DownloadProgressBarBuffer();
    unsigned char storage[0x10];
};

struct DownloadProgressBarCount
{
    DownloadProgressBarCount();
    unsigned count;
};

struct DownloadProgressBarList
{
    DownloadProgressBarBuffer buffer;
    DownloadProgressBarCount count;
    ~DownloadProgressBarList();
};

class DownloadProgressBar : public DownloadProgressBarControl
{
public:
    explicit DownloadProgressBar(void* parent);  // compared: 0x15c3db0
    void Draw() override;

private:
    float progress;
    float width;
    bool active;
    DownloadProgressBarText caption;
    DownloadProgressBarList items;
};
