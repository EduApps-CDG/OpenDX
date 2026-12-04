// OpenDX DRI stub generator SHA-256: b4599177facdeba41f00823a31343d73261ba5066be3220a910f7bcec5567b2f
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
