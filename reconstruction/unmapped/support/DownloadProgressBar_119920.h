// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// DownloadProgressBar: CRASHLOGGER_PDB(59818@2026.10.24)
// ProgressMemManager, g_progressMemManager, g_progressMemInitState, ProgressItem,
// ProgressEntry, ProgressEntryArrayBase, ProgressEntryArray, ProgressBuffer,
// ProgressBarBase, ReleaseProgressBuffer, Initialize, ReleaseBlock, Clear,
// DeallocStorage, data, size, buffer, buffer78, entries88, item08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ProgressMemManager
{
    void Initialize(std::uint32_t* a_initState);
    void ReleaseBlock(void* a_ptr, bool a_aligned);
};

extern ProgressMemManager g_progressMemManager;
extern std::uint32_t g_progressMemInitState;

struct ProgressItem
{
    ~ProgressItem();
};

struct ProgressEntry
{
    std::uint64_t unk00;
    ProgressItem* item08;
};
static_assert(offsetof(ProgressEntry, item08) == 0x08, "ProgressEntry::item08 offset");
static_assert(sizeof(ProgressEntry) == 0x10, "ProgressEntry size");

struct ProgressEntryArrayBase
{
    ~ProgressEntryArrayBase();

    void DeallocStorage();

    ProgressEntry* data;
    std::uint64_t unk08;
};
static_assert(offsetof(ProgressEntryArrayBase, data) == 0x00, "ProgressEntryArrayBase::data offset");
static_assert(sizeof(ProgressEntryArrayBase) == 0x10, "ProgressEntryArrayBase size");

struct ProgressEntryArray : public ProgressEntryArrayBase
{
    void Clear()
    {
        if (data != nullptr) {
            if (size != 0U) {
                ProgressItem** cur = &data->item08;
                std::uint64_t remaining = size;
                do {
                    if (*cur != nullptr) {
                        (*cur)->~ProgressItem();
                    }
                    cur += 2;
                    --remaining;
                } while (remaining != 0U);
            }
            DeallocStorage();
            size = 0U;
        }
    }

    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(offsetof(ProgressEntryArray, size) == 0x10, "ProgressEntryArray::size offset");
static_assert(sizeof(ProgressEntryArray) == 0x18, "ProgressEntryArray size");

// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseProgressBuffer(void* a_ptr) noexcept
{
    if (g_progressMemInitState != 2U) {
        g_progressMemManager.Initialize(&g_progressMemInitState);
    }
    g_progressMemManager.ReleaseBlock(a_ptr, false);
}

struct ProgressBuffer
{
    ~ProgressBuffer()
    {
        void* p = buffer;
        if (p != nullptr) {
            ReleaseProgressBuffer(p);
            buffer = nullptr;
        }
    }

    void* buffer;
    std::uint64_t unk08;
};
static_assert(offsetof(ProgressBuffer, buffer) == 0x00, "ProgressBuffer::buffer offset");
static_assert(sizeof(ProgressBuffer) == 0x10, "ProgressBuffer size");

class ProgressBarBase
{
public:
    virtual ~ProgressBarBase();

    std::uint8_t unk08[0x70];
};
static_assert(sizeof(ProgressBarBase) == 0x78, "ProgressBarBase size");

class DownloadProgressBar : public ProgressBarBase
{
public:
    ~DownloadProgressBar() override;

    ProgressBuffer buffer78;
    ProgressEntryArray entries88;
};
static_assert(offsetof(DownloadProgressBar, buffer78) == 0x78, "DownloadProgressBar::buffer78 offset");
static_assert(offsetof(DownloadProgressBar, entries88) == 0x88, "DownloadProgressBar::entries88 offset");
static_assert(sizeof(DownloadProgressBar) == 0xA0, "DownloadProgressBar size");
