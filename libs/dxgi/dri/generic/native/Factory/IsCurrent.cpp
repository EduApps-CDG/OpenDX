#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements IsCurrent on the original native object state. */
BOOL Factory::nativeIsCurrent() {
        try {
            const auto current = discover();
            return std::equal(adapters.begin(), adapters.end(), current.begin(), current.end(),
                [](const DiscoveredAdapter& left, const DiscoveredAdapter& right) {
                    const auto& a = left.description;
                    const auto& b = right.description;
                    return a.AdapterLuid.LowPart == b.AdapterLuid.LowPart &&
                           a.AdapterLuid.HighPart == b.AdapterLuid.HighPart &&
                           a.VendorId == b.VendorId && a.DeviceId == b.DeviceId;
                });
        } catch (const std::bad_alloc&) {
            return FALSE;
        }
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Compares the current runtime adapter identities with this snapshot. */
BOOL WINAPI Factory::IsCurrent() {
        return ODX_DRI_CALL(*driOperations, IsCurrent);
    }

} // namespace odx::dri::dxgi::native
