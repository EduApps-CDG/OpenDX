// OpenDX DRI stub generator SHA-256: a4c8bb77c6672a8e1108d34657bc15ec44b054d77fa7bbd91c5eb7195e05eaca
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactoryStub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeHpc
