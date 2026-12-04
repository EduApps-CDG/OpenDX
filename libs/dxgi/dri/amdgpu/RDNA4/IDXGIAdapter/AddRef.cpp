// OpenDX DRI stub generator SHA-256: a30dfd5724cd51dac660705d65c42a2db9119b0795d77c323d1c84bcd7ba5655
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
