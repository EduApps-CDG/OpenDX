// OpenDX DRI stub generator SHA-256: 4e32814719176402639f3d8b6a6f135008cd2fd395c1599d77c9f8b00c5dfae6
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapterStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
