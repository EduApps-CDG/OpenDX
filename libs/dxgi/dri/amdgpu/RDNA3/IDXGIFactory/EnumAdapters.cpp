// OpenDX DRI stub generator SHA-256: a9a404b52c35d50582f3f44b49c047dc2246072b66bc434774dfcb53cef9cd6f
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactoryStub::EnumAdapters(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
