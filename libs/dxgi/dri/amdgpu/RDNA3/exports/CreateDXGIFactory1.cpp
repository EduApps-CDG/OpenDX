// OpenDX DRI stub generator SHA-256: 6881a2ee36834519252c725d1570b9d47234116b7ab1584ec3e765bf531cc5dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
