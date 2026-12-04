// OpenDX DRI stub generator SHA-256: 0f278a56c9a88b4e752c8572c23035607e36606d471a71e3899511b873fc26ac
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIObject::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIObjectStub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeHpg
