// OpenDX DRI stub generator SHA-256: 1e9c5e269f5e675e608a94118673b3f2e920b6435d685d0c4910df3dd9ba9334
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
