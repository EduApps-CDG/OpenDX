#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements AddRef on the original native object state. */
ULONG Factory::nativeAddRef() { return ++references; }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Retains the adapter snapshot. */
ULONG WINAPI Factory::AddRef() {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }

} // namespace odx::dri::dxgi::native
