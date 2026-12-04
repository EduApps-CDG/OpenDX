// OpenDX DRI stub generator SHA-256: 52fe3fd39719a015f80db9e3a92f079f9ea99b36d69616ace21ea48fbf69e2de
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
