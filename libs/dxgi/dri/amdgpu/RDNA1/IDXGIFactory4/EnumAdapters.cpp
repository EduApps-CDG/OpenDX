// OpenDX DRI stub generator SHA-256: 752d64e41637f7cd6a95fda46a3264412058db0c7625a3c57547f6774e72000c
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory4::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory4Stub::EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
