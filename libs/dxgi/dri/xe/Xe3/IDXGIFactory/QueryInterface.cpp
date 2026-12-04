// OpenDX DRI stub generator SHA-256: f3b315ae5457e0696eb170aef4596601cb0c6bd8f2e1e609942e0fe67daf48e2
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactoryStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3
