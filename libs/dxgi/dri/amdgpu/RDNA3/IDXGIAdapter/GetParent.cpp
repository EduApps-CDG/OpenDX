// OpenDX DRI stub generator SHA-256: 82e4fb1b34c25443adf4f1b0c85d299538d483123823a61f71f7e45dc3637cb9
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetParent(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapterStub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
