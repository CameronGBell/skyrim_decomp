// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x589440 MarketplaceFile::Slot02
// CI hash: 0x589440 ?Slot02@MarketplaceFile@@UEAA_NXZ
// 0x5894d0 MarketplaceFile::Slot01
// CI hash: 0x5894d0 ?Slot01@MarketplaceFile@@UEAA_NXZ
// 0x589560 MarketplaceFile::Slot04
// CI hash: 0x589560 ?Slot04@MarketplaceFile@@UEAA_NXZ
// 0x5895f0 MarketplaceFile::HasFlagE5
// CI hash: 0x5895f0 ?HasFlagE5@MarketplaceFile@@QEAA_NXZ
// 0x589680 MarketplaceFile::CheckFlagE5
// CI hash: 0x589680 ?CheckFlagE5@MarketplaceFile@@QEAA_NXZ
// 0x589710 MarketplaceFile::Slot06
// CI hash: 0x589710 ?Slot06@MarketplaceFile@@UEAA_NXZ
// 0x590210 MarketplaceFileCollection::HasFlag8A
// CI hash: 0x590210 ?HasFlag8A@MarketplaceFileCollection@@QEAA_NXZ
// 0x590480 MarketplaceFileCollection::Slot02
// CI hash: 0x590480 ?Slot02@MarketplaceFileCollection@@UEAA_NXZ
// Adapted bodies: none.
#include "MarketplaceFile_589440.h"

// Every check reads the attributes again; content that cannot be read has no flag set.

// Whether the attribute at 0xDB is set.
bool MarketplaceFile::Slot01()
{
    ContentInfo info(path ? path : g_emptyText);
    return info.Load() ? info.flagDB : false;
}

// Whether the attribute at 0xDA is set.
bool MarketplaceFile::Slot02()
{
    ContentInfo info(path ? path : g_emptyText);
    return info.Load() ? info.flagDA : false;
}

// Whether the attribute at 0xDE is set.
bool MarketplaceFile::Slot04()
{
    ContentInfo info(path ? path : g_emptyText);
    return info.Load() ? info.flagDE : false;
}

// Whether the attribute at 0xE3 is set.
bool MarketplaceFile::Slot06()
{
    ContentInfo info(path ? path : g_emptyText);
    return info.Load() ? info.flagE3 : false;
}

// Whether the attribute at 0xE5 is set.
bool MarketplaceFile::HasFlagE5()
{
    ContentInfo info(path ? path : g_emptyText);
    return info.Load() ? info.flagE5 : false;
}

// Whether the attribute at 0xE5 is set.
bool MarketplaceFile::CheckFlagE5()
{
    ContentInfo info(path ? path : g_emptyText);
    return info.Load() ? info.flagE5 : false;
}

// Whether the attribute at 0x8A is set.
bool MarketplaceFileCollection::HasFlag8A()
{
    CollectionInfo info(path ? path : g_emptyText);
    return info.Load() ? info.flag8A : false;
}

// Whether the attribute at 0x8B is set.
bool MarketplaceFileCollection::Slot02()
{
    CollectionInfo info(path ? path : g_emptyText);
    return info.Load() ? info.flag8B : false;
}
