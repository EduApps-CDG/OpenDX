// OpenDX DRI stub generator SHA-256: f9d859bcc01c07af24ea61748d7df9734da4e6054f8595efa58aedc721f20d4d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
