// OpenDX DRI stub generator SHA-256: bda31e2069180c76a5c5e1e12efcf1559b4006c4a86061441cf9e5cb3dc1aaee
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
