// OpenDX DRI stub generator SHA-256: 333859db4a3054619283b398745bdc112372d01025c49295c752b8455d9b227f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
