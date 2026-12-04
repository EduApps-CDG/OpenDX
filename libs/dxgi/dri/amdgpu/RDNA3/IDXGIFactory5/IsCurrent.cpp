// OpenDX DRI stub generator SHA-256: ffe0f6a7de39983bec29654ac7dbb30c37c1b64ed2c77b73540a5048a7e002e6
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
