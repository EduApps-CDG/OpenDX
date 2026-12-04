#include "../detail/compiler.hpp"

namespace odx::dri::d3dcompiler::native {

/** Implements AddRef on the original native object state. */
ULONG Blob::nativeAddRef() { return ++references; }

} // namespace odx::dri::d3dcompiler::native

namespace odx::dri::d3dcompiler::native {

/** Increments the count atomically because blobs can cross compiler threads. */
ULONG WINAPI Blob::AddRef() {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }

} // namespace odx::dri::d3dcompiler::native
