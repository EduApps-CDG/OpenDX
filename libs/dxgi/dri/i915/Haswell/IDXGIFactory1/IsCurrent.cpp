// OpenDX DRI stub generator SHA-256: 492885c5e8128182268b27fab9a94c0b333f02ee83b0e153ec47fb7f975b6dbc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
