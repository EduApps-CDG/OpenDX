// OpenDX DRI stub generator SHA-256: 1d8ae89ee21fee34e828af330e5b282c7dd30bfa17a1101504fd8e2f692ec7de
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
