// OpenDX DRI stub generator SHA-256: 93516aa88d3427c05782609c1957da2597b9ee1c84265e29d500f2b8fb7dab5e
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
