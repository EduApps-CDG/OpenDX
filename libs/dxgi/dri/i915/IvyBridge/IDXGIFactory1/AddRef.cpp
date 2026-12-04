// OpenDX DRI stub generator SHA-256: 53f478a2c92edb0c604d8a7ac0cd564ba9556a0161b66b34534d977c5579a3ce
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
