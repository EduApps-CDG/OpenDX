// OpenDX DRI stub generator SHA-256: 340e5355078b51ce26f91cc1a808a087a14b52b58a614ff63d9182cbf348f8de
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIAdapter::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIAdapterStub::GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
