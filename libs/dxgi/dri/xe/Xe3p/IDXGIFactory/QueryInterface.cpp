// OpenDX DRI stub generator SHA-256: 3064861eb2ab7cb878a8e5861f036acfb4bd799735a682221497ce54359efd45
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactoryStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3p
