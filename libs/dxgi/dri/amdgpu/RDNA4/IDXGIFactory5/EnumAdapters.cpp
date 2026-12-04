// OpenDX DRI stub generator SHA-256: b5768795410ad8e04a82a67f49bc18b8224fd41db433622bf3ed0c5e1bb06d92
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
