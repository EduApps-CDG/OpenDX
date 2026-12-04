// OpenDX DRI stub generator SHA-256: a7430e96da17ccc42542a1b96f3a68be18217929fa2c4f7a6ddab8d36cc51e73
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
