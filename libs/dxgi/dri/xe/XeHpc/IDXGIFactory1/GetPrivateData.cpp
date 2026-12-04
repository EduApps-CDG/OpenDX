// OpenDX DRI stub generator SHA-256: 2d001138572a3e17a96116e5f65e8b056089f3dd859e894ba3f49c7bc13651e6
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory1::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory1Stub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeHpc
