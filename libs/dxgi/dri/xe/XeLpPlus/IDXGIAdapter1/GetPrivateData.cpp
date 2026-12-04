// OpenDX DRI stub generator SHA-256: 3e99184e3c636acf542e54ef7a7c08ede987d148545af283979cbb3bcb4840b3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter1::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapter1Stub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
