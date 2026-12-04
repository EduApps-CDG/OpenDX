// OpenDX DRI stub generator SHA-256: 324ae2fbcf4ec952952f0d3eba1984a695848ca8d2815c42041514d8197bca7e
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
