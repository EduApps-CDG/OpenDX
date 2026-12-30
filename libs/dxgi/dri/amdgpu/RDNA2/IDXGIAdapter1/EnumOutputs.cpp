// OpenDX DRI stub generator SHA-256: 61b004096027d9520666e73ce2dc720115ed5cfa3c803988cce064a4f9cebfd5
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Delegates IDXGIAdapter1::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::IDXGIAdapter1& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA1::IDXGIAdapter1Stub::EnumOutputs(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
