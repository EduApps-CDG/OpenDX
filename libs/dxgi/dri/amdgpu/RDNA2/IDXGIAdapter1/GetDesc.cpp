// OpenDX DRI stub generator SHA-256: 637f2a4ae0da685450a777401cf254030fbe583b79fc1cd9ccaefa7c6ff26227
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIAdapter1::GetDesc. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
