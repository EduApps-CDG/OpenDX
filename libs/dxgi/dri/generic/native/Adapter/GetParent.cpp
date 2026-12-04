#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements GetParent on the original native object state. */
HRESULT Adapter::nativeGetParent(REFIID iid, void** output) {
        return owner.QueryInterface(iid, output);
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Queries the originating factory. */
HRESULT WINAPI Adapter::GetParent(REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, GetParent, iid, output);
    }

} // namespace odx::dri::dxgi::native
