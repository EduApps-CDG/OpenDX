// OpenDX DRI stub generator SHA-256: 913b5f2484442703291db79884747f1b658fc94362b1f6a583c553c7357e358f
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
