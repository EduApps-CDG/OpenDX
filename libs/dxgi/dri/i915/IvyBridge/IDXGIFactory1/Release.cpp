// OpenDX DRI stub generator SHA-256: 93dee286684b8d23bdef084bf5292280b43ab25cda4e7b75fde7eb926a85858f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
