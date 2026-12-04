// OpenDX DRI stub generator SHA-256: 682232d9ea4b819725aa4dc7892637554d25acb5329e2e5e37524af7f1d24c44
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
