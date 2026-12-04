// OpenDX DRI stub generator SHA-256: 1e8a8fd19e2a63c08a7a84d23dc5bdd183bea233e5f32bdca914fd3652a0667c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
