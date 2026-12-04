// OpenDX DRI stub generator SHA-256: 85120b76f56502548395236b8e7c46acadb906d3b70bbbdd8435b58edb58c28d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
