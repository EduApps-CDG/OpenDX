// OpenDX DRI stub generator SHA-256: c88789483c8a7d2411d4b8760950e1131b9c9e0780cba362d89bd9fdef9b2e2a
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
