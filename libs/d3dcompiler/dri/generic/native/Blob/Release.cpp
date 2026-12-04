#include "../detail/compiler.hpp"

namespace odx::dri::d3dcompiler::native {

/** Implements Release on the original native object state. */
ULONG Blob::nativeRelease() {
        const auto remaining = --references;
        // Reference zero has no remaining interface owner.
        if (!remaining) delete this;
        return remaining;
    }

} // namespace odx::dri::d3dcompiler::native

namespace odx::dri::d3dcompiler::native {

/** Drops the reference and frees the blob on the final release. */
ULONG WINAPI Blob::Release() {
        return ODX_DRI_CALL(*driOperations, Release);
    }

} // namespace odx::dri::d3dcompiler::native
