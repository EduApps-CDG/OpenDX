// OpenDX DRI stub generator SHA-256: 595c437805176d0758b92820c188c878eac9a9a0a09b181b049e2a9ca1cc8293
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
