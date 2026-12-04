// OpenDX DRI stub generator SHA-256: c7835e562fa05300f6acc3854662e548e75b44f1ec411f6aa04a7bff7f243c99
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
