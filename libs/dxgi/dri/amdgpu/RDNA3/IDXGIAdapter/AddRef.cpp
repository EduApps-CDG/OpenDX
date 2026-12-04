// OpenDX DRI stub generator SHA-256: f8f49849e934647defa7a699f04a6048e54a7eed339dc01dde1bc99434ef1117
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
