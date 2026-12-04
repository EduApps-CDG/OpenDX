// OpenDX DRI stub generator SHA-256: 39733d401ff90010c61387b9f9ec87b578bfdb59e531178e69a46d1969aad733
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory1::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory1Stub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
