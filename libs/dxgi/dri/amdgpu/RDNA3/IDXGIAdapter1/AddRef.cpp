// OpenDX DRI stub generator SHA-256: 47fc6948aa401e6f82dca4ebe1ee52e0d49bf7ae25604e829eb160fa02da6121
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
