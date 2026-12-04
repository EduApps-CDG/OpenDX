// OpenDX DRI stub generator SHA-256: 7ee780e284a7cd7a8d28b6b16819b08b18229192e0f3239e8fc1a54736022ddd
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
