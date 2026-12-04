// OpenDX DRI stub generator SHA-256: 330ea2e48f564800ed7836a650364af0a6633176548343c9766ebb2405387c3e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
