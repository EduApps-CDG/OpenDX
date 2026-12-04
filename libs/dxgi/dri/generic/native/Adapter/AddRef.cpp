#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements AddRef on the original native object state. */
ULONG Adapter::nativeAddRef() { return ++references; }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Retains this adapter. */
ULONG WINAPI Adapter::AddRef() {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }

} // namespace odx::dri::dxgi::native
