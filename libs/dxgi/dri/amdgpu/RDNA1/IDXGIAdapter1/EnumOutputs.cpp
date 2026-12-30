// OpenDX DRI stub generator SHA-256: 0efaad9451298d88094d9c9ecd63c6cd0ba0c8eb0db75c5ca84cf8f3ab5b9a2d
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIAdapter1::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::EnumOutputs(::IDXGIAdapter1& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIAdapter1Stub::EnumOutputs(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
