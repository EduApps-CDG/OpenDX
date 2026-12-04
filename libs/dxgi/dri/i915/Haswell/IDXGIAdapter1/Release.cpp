// OpenDX DRI stub generator SHA-256: 55e6657b42ebb91419f3d9467cb600b04bbd37d112b1c0ee012b158adf9d15f4
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
