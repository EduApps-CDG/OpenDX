// OpenDX DRI stub generator SHA-256: 9af3ac83ac223a5e5be0c4e21123e29866470401a7eaf25b041e02936f297ba0
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
