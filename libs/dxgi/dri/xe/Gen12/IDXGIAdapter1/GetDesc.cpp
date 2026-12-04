// OpenDX DRI stub generator SHA-256: 9e831e85af67f2358e167a47ba2646825d3fdac2095de0c13b3c83f1cb819631
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIAdapter1::GetDesc. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Gen12
