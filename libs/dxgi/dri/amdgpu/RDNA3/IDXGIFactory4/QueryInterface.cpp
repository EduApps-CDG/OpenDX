// OpenDX DRI stub generator SHA-256: fc88571de427954345da871156f88771d9196eb6902c5b2bfc10db3398692c4a
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory4::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::QueryInterface(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory4Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
