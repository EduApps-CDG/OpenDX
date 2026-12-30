// OpenDX DRI stub generator SHA-256: 19b1910a48edbad35f79a1ba589cba299da12ec354ca3a1306d788de06ee8b0e
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Delegates IDXGIFactory4::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateDataInterface(::IDXGIFactory4& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA1::IDXGIFactory4Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
