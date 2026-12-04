// OpenDX DRI stub generator SHA-256: 57c7a4fb131425bd1e7c383d1787c06e190191a7127400a9baea26ad51691cea
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
