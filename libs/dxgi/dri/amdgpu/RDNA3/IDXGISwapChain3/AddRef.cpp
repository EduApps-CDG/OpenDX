// OpenDX DRI stub generator SHA-256: 83ae19f2ea4a605b48325577bd37db435e1232aa588bd6792c54608ee3f1c4e4
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
