// OpenDX DRI stub generator SHA-256: 1e347517ea4330213b7cf94ef2a067465c38366d94cc3bc73218c59b9f622d74
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIAdapter::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::CheckInterfaceSupport(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIAdapterStub::CheckInterfaceSupport(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
