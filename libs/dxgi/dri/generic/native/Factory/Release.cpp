#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements Release on the original native object state. */
ULONG Factory::nativeRelease() {
        const auto left = --references;
        // Enumerated children can outlive the caller's factory reference.
        if (!left) delete this;
        return left;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Releases the factory after all adapters and external callers drop it. */
ULONG WINAPI Factory::Release() {
        return ODX_DRI_CALL(*driOperations, Release);
    }

} // namespace odx::dri::dxgi::native
