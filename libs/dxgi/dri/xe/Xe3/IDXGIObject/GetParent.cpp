// OpenDX DRI stub generator SHA-256: c9a387145c38dd507fab7aa0aad5ac2ecc26c81465b71ddbbf26fc89174b6855
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIObject::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIObjectStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3
