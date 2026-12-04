// OpenDX DRI stub generator SHA-256: 0202d38dd78739819eb7597f0cf4ef20fd975b925f5f7f3cbd38cd7ff06e6d06
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIObject::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIObjectStub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3
