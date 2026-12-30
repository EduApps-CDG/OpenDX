// OpenDX DRI stub generator SHA-256: ad1c67452e787b29da8201145a5a18fb6a93df34f78f550fabc1c54cdafdcf9a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIAdapter1::GetDesc. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
