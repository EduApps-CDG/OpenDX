// OpenDX DRI stub generator SHA-256: 584b460ab1f6c04a5799dc4cef75890bd2845f1aa7fe65397a16fce869e766f3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
