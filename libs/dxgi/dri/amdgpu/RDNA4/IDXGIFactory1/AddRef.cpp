// OpenDX DRI stub generator SHA-256: 2cd07935e68bed7b3a233306d0d77d8731387916c858c491d13065d7d08ddcd5
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
