#pragma once

#include <dxgi1_4.h>
#include <algorithm>
#include "surface.hpp"
#include "dri.hpp"

namespace odx::gpu {

inline constexpr IID swapQueueId{0x5923d26a, 0x6c93, 0x4b98, {0x9e, 0x9a, 0x1a, 0xa2, 0x1c, 0x17, 0xd1, 0x7e}};
inline constexpr IID unknownId{0, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};

/** Compares the native SDK's GUID fields without relying on host padding. */
inline bool matches(REFIID iid, const IID& expected) {
    return iid && iid->Data1 == expected.Data1 && iid->Data2 == expected.Data2 && iid->Data3 == expected.Data3 &&
        std::equal(iid->Data4, iid->Data4 + 8, expected.Data4);
}

struct FlipSelection {
    UINT index = 0;
    bool attached = true;
};

class SwapQueue : public OpenDXUnknown {
    /** Creates the backend presentation surface for the adapter owned by the queue. */
    public:virtual HRESULT openSurface(HWND, UINT width, UINT height, std::shared_ptr<Surface>&) = 0;
    /** Creates one logical render-target resource for a physical surface. */
    public:virtual HRESULT backBuffer(const std::shared_ptr<Surface>&, UINT width, UINT height,
                                      const std::shared_ptr<FlipSelection>&, UINT index, OpenDXUnknown** output) = 0;
    /** Reports the device generation for the internal DXGI presentation path. */
    public:virtual dri::Generation driGeneration() const { return {}; }
};

} // namespace odx::gpu
