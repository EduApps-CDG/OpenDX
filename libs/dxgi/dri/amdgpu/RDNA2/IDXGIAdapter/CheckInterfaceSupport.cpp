// OpenDX DRI stub generator SHA-256: 2afacdb812ff64b8c9157e60afd475dc93bfa35fceaf9d3c0e558103a03efbc5
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Delegates IDXGIAdapter::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::CheckInterfaceSupport(::IDXGIAdapter& receiver, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA1::IDXGIAdapterStub::CheckInterfaceSupport(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
