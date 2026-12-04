// OpenDX DRI stub generator SHA-256: b7fb8e374d9e025f6d2fdc52fbc21ca2b3ca7ed32a6284520b19a31ac54c402e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
