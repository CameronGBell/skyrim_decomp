// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::Unk_11: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSWin32SaveDataSystemUtility::Unk_11: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFile, BSFile::Open, BSFile::UpdateFileSize: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveBuffer159cb90, SaveBufferPtr159cb90, SaveEvent159cb90, SavePayload159cb90, SaveEventSource159cb90, g_text1909270: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, ptr, currentPos08, readFn10, SendEvent, VFunc0B, Function159aad0, VFunc13, VFunc14: GUESS(low) STANDIN
// BSFile::fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); see bssystem/Archive_eb4ba0.h
// a_arg1, a_payload, a_out, a_mode, a_bufSize, a_flag, a_size, a_buf, a_sizes, a_count, a_event: GUESS(low) STANDIN
// Function159c460, Function159c580, Functionebebb0, VFunc0A: GUESS(low) STANDIN
// WriteTo, a_file, a_written, a_buffer, BSFile159cb90, unk168: GUESS(low) STANDIN; the file base is inferred from NiFile::Functionebebb0 and the offset of BSFile::fileName
// BSSystemFile, Write, Error, kSuccess: from bssystem/StreamBuffer_ed7360.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/StreamBuffer_ed7360.h"

extern const char g_text1909270[];  // external: 0x1909270

class BSFile159cb90
{
public:
    using ReadFn = std::uint32_t (*)(BSFile159cb90*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    BSFile159cb90(const char* a_name, std::uint32_t a_mode, std::uint32_t a_bufSize, bool a_flag);
    virtual ~BSFile159cb90();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual std::size_t VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();

    void Functionebebb0();
    bool Open(std::uint64_t a_mode, bool a_flag);
    std::uint32_t UpdateFileSize();

    std::uint32_t Read(void* a_buf, std::uint32_t a_size, std::uint32_t* a_sizes, std::uint32_t a_count)
    {
        std::uint32_t read = readFn10(this, a_buf, a_size, a_sizes, a_count);
        currentPos08 += read;
        return read;
    }

    std::uint32_t currentPos08;
    std::uint32_t unk0C;
    ReadFn readFn10;
    std::uint8_t unk18[0x4C];
    char fileName[260];
    std::uint8_t unk168[0x18];
};
static_assert(offsetof(BSFile159cb90, currentPos08) == 0x08, "BSFile159cb90::currentPos08 offset");
static_assert(offsetof(BSFile159cb90, readFn10) == 0x10, "BSFile159cb90::readFn10 offset");
static_assert(offsetof(BSFile159cb90, fileName) == 0x64, "BSFile159cb90::fileName offset");
static_assert(sizeof(BSFile159cb90) == 0x180, "BSFile159cb90 size");

class SaveBuffer159cb90 : public BSFile159cb90
{
public:
    virtual void VFunc13(std::uint32_t a_size);   // 13 (0x98)
    virtual void* VFunc14();                      // 14 (0xA0)

    BSSystemFile::Error WriteTo(BSSystemFile& a_file, std::uint64_t& a_written)
    {
        return a_file.Write(VFunc14(), static_cast<std::uint32_t>(VFunc0A()), a_written);
    }
};

struct SaveBufferPtr159cb90
{
    SaveBuffer159cb90* ptr;

    ~SaveBufferPtr159cb90()
    {
        delete ptr;
    }
};

struct SavePayload159cb90
{
    std::uint64_t unk00[3];
};
static_assert(sizeof(SavePayload159cb90) == 0x18, "SavePayload159cb90 size");

struct SaveEvent159cb90
{
    SaveEvent159cb90(const SavePayload159cb90* a_payload, std::uint16_t a_v1, std::uint16_t a_v2, SaveBuffer159cb90** a_src);
    ~SaveEvent159cb90();

    SaveBuffer159cb90* unk00;
    SavePayload159cb90 unk08;
    std::uint16_t unk20;
    std::uint16_t unk22;
};
static_assert(sizeof(SaveEvent159cb90) == 0x28, "SaveEvent159cb90 size");

struct SaveEventSource159cb90
{
    void SendEvent(const SaveEvent159cb90* a_event);
};

class BSWin32SaveDataSystemUtility
{
public:
    virtual ~BSWin32SaveDataSystemUtility();

    SaveBufferPtr159cb90 Function159aad0(void* a_arg1, bool a_flag);
    void Function159c460(SaveBufferPtr159cb90& a_buffer, const SavePayload159cb90* a_payload);
    void Function159c580(SaveBufferPtr159cb90& a_buffer, const SavePayload159cb90* a_payload);
    void Unk_11(void* a_arg1, const SavePayload159cb90* a_payload);  // compared: 0x159cb90

    SaveEventSource159cb90 unk08;
};
