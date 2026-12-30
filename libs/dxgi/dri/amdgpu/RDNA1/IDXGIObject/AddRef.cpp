// OpenDX DRI stub generator SHA-256: 8b8b7e7968371f28729c765f943c558d0f0aa6ecf52d993e54d0df028e4c3eed
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
