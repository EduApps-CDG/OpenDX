// OpenDX DRI stub generator SHA-256: 9715e6e2aa4791bb7374a26560ba95b35e866bfa61be7fddccd13a4b9faa4c71
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
