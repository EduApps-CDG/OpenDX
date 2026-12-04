// OpenDX DRI stub generator SHA-256: 647ba5f13b44e8927a8ceff8e82980489f6dcf4e57410ab535e0064e939787bb
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIObject::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIObjectStub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc
