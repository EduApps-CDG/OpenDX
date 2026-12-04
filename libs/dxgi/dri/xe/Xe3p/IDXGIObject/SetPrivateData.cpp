// OpenDX DRI stub generator SHA-256: f0cac80e9144b9ce905a60ae48c17144217ee0c8fcbc052fc4f9ec8d2c039f0d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIObject::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIObjectStub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe3p
