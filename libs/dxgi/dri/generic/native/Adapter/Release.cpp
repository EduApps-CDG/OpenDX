#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements Release on the original native object state. */
ULONG Adapter::nativeRelease() {
        const auto left = --references;
        // Final release also drops the parent reference.
        if (!left) delete this;
        return left;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Destroys the adapter when the last caller releases it. */
ULONG WINAPI Adapter::Release() {
        return ODX_DRI_CALL(*driOperations, Release);
    }

} // namespace odx::dri::dxgi::native
