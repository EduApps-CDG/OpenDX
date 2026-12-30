// OpenDX DRI stub generator SHA-256: ca35a85ddc402abfe3ba17f76776090bae127b8116167a8d54df671ade1db57c
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory4::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters1(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory4Stub::EnumAdapters1(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
