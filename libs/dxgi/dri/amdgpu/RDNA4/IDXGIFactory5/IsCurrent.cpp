// OpenDX DRI stub generator SHA-256: b4338d5cfdbe36e56ba007d0e5c8e84584eeebf44c7897c49e96805b76a4ebb0
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
