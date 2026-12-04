// OpenDX DRI stub generator SHA-256: fc9f76d85c664ee1c9b021b7ba3a4cbc8a1638980ab713c4940631b5d97ba335
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
