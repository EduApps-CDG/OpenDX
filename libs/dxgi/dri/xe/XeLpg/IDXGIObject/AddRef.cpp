// OpenDX DRI stub generator SHA-256: 1e25b6f884e31db0cd8e729a980b4307f65803e13e977a1042a27e1bbc3633ad
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
