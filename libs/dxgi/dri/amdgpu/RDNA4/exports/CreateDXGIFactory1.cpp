// OpenDX DRI stub generator SHA-256: 18c4f9f19713840b1a93d8e84e565aac85907d2f5da54c48ccc96a140989c2c2
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
