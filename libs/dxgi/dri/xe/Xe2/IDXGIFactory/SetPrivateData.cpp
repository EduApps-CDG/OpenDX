// OpenDX DRI stub generator SHA-256: b92131f8baa8dcc6af00ea08bf8c52118135dbf51ce35e9df18b83d2298be464
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactoryStub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe2
