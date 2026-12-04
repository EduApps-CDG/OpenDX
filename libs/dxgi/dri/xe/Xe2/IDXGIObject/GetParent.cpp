// OpenDX DRI stub generator SHA-256: 456090acde746bb8b1c682025d259d69fa677cfa276942d78864c6c839b5f885
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIObject::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIObjectStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
