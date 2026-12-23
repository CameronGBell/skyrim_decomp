// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// QueuedHelmet: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedPrimaryBase, QueuedSecondaryBase, QueuedFileBase, QueuedSmallArrayStorage, QueuedSubCount, QueuedSub58, QueuedCharacterBase, HelmetStatus, HelmetTarget, HelmetRefPtr, HelmetElem310, HelmetElem460, PrimaryStub, SecondaryStub, flag00, sub58, value, refCount, field2770, ptr, ref308, elems310, elems460, field5B0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class QueuedPrimaryBase {
public:
    virtual void PrimaryStub();

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(QueuedPrimaryBase) == 0x38, "QueuedPrimaryBase size mismatch");

class QueuedSecondaryBase {
public:
    virtual void SecondaryStub();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(QueuedSecondaryBase) == 0x20, "QueuedSecondaryBase size mismatch");

class QueuedFileBase : public QueuedPrimaryBase, public QueuedSecondaryBase {
public:
    QueuedFileBase(std::uint32_t a_arg1, void* a_arg2);
    ~QueuedFileBase();
};
static_assert(sizeof(QueuedFileBase) == 0x58, "QueuedFileBase size mismatch");

struct QueuedSmallArrayStorage {
    QueuedSmallArrayStorage()
        : flag00(0x80000000u)
    {}

    std::uint32_t flag00;
    std::uint8_t unk04[0x2A4];
};
static_assert(sizeof(QueuedSmallArrayStorage) == 0x2A8, "QueuedSmallArrayStorage size mismatch");

struct QueuedSubCount {
    QueuedSubCount();
    ~QueuedSubCount();

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(QueuedSubCount) == 0x08, "QueuedSubCount size mismatch");

struct QueuedSub58 : QueuedSmallArrayStorage, QueuedSubCount {
    QueuedSub58()
        : QueuedSmallArrayStorage()
        , QueuedSubCount()
    {}

    ~QueuedSub58();
};
static_assert(sizeof(QueuedSub58) == 0x2B0, "QueuedSub58 size mismatch");

class QueuedCharacterBase : public QueuedFileBase {
public:
    QueuedCharacterBase(std::uint32_t a_arg1, void* a_arg2)
        : QueuedFileBase(a_arg1, a_arg2)
        , sub58()
    {}

    ~QueuedCharacterBase();

    QueuedSub58 sub58;
};
static_assert(offsetof(QueuedCharacterBase, sub58) == 0x58, "sub58 offset mismatch");
static_assert(sizeof(QueuedCharacterBase) == 0x308, "QueuedCharacterBase size mismatch");

struct HelmetStatus {
    HelmetStatus()
        : value(0u)
    {}

    HelmetStatus& operator=(const HelmetStatus& a_rhs)
    {
        value = a_rhs.value;
        return *this;
    }

    std::uint32_t value;
};
static_assert(sizeof(HelmetStatus) == 0x04, "HelmetStatus size mismatch");

struct HelmetTarget {
    long refCount;
    std::uint8_t unk04[0x276C];
    HelmetStatus field2770;
};
static_assert(offsetof(HelmetTarget, field2770) == 0x2770, "field2770 offset mismatch");

struct HelmetRefPtr {
    HelmetRefPtr(const HelmetRefPtr& a_rhs)
        : ptr(a_rhs.ptr)
    {
        if (a_rhs.ptr != nullptr) {
            // Atomically increment target intrusive reference count.
            _InterlockedIncrement(&a_rhs.ptr->refCount);
        }
    }

    ~HelmetRefPtr();

    HelmetTarget* ptr;
};
static_assert(sizeof(HelmetRefPtr) == 0x08, "HelmetRefPtr size mismatch");

struct HelmetElem310 {
    HelmetElem310();
    ~HelmetElem310();

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(HelmetElem310) == 0x08, "HelmetElem310 size mismatch");

struct HelmetElem460 {
    HelmetElem460();
    ~HelmetElem460();

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(HelmetElem460) == 0x08, "HelmetElem460 size mismatch");

class QueuedHelmet : public QueuedCharacterBase {
public:
    QueuedHelmet(const HelmetRefPtr& a_ref, std::uint32_t a_arg2, void* a_arg3, void* a_arg4);

    HelmetRefPtr ref308;
    HelmetElem310 elems310[42];
    HelmetElem460 elems460[42];
    HelmetStatus field5B0;
    std::uint32_t unk5B4;
};
static_assert(offsetof(QueuedHelmet, ref308) == 0x308, "ref308 offset mismatch");
static_assert(offsetof(QueuedHelmet, elems310) == 0x310, "elems310 offset mismatch");
static_assert(offsetof(QueuedHelmet, elems460) == 0x460, "elems460 offset mismatch");
static_assert(offsetof(QueuedHelmet, field5B0) == 0x5B0, "field5B0 offset mismatch");
