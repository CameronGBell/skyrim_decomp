// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image, CrashLogger names and community declarations via included project headers).
// Code origin: original reconstruction from the pinned image.
// 0xed2d50 Traverser_ed2d50::Visit
// CI hash: 0xed2d50 ?Visit@Traverser_ed2d50@@UEAAXPEBDPEAVLocation@BSResource@@@Z
#include "Traverser_ed2d50.h"

// Refresh the index for this extension, register the stream and announce the path.
void Traverser_ed2d50::Visit(const char* path, BSResource::Location* location)
{
    using namespace BSResource;
    const ID_ed3e80 id(PathForID(path, prefix, remap));
    if (last.ext != id.ext) {
        index = nullptr;
        last.dir = id.dir;
        const std::uint64_t key = id.GetFileKey();
        last.file = static_cast<unsigned>(key);
        last.ext = static_cast<unsigned>(key >> 32);
        FindIndex_ed2250(g_extensionTable331b540, id.ext, &index);
    }
    if (index) {
        StreamHold_ed2d50 stream;
        Location* source = nullptr;
        if (location->CreateStream(path, stream, source, false) == ErrorCode::kNone) {
            RegisterIndexed(index, search, id, stream);
        }
    } else {
        StreamHold_ed2d50 stream;
        Location* source = nullptr;
        if (location->CreateStream(path, stream, source, false) == ErrorCode::kNone) {
            search.Find(id, &stream);
        }
    }
    Registration_ed2d50 event{path, &id, location};
    g_registry331b538->events.Send(event);
}
