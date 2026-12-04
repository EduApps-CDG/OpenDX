// OpenDX DRI stub generator SHA-256: 1b63babbfb9e2adbb79704ea1b9191ce15a3771fad078bd1cbacfc615d2f05aa
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
