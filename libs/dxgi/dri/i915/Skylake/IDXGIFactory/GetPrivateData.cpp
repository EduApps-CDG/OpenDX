// OpenDX DRI stub generator SHA-256: 2c27565a9306b5e6bf9b35d1da390703428707774a6d5c3c1fe31bc6b0aabdbe
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactoryStub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Skylake
