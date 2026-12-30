// OpenDX DRI stub generator SHA-256: daaf6791c49699cf77031bf595f6453430b45311ca396cea2a2567b975e110a6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIAdapter::GetDesc. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
