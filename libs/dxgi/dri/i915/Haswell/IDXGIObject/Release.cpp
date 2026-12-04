// OpenDX DRI stub generator SHA-256: 1c9b4289d68d030f8759ee7f7b883a27ddf5be75bcab322e16eb300930589d3b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
