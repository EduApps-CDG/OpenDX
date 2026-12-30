// OpenDX DRI stub generator SHA-256: 80f3755dfda4f1143998a2a9eb7771d9fb73aae7b7891a219c563b5c29cf1a5a
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
