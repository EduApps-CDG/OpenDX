// OpenDX DRI stub generator SHA-256: 9c58d8c581d71752ba982d19dcbd0d304bc3b5de5f01577fd54a5b479f6a41a1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
