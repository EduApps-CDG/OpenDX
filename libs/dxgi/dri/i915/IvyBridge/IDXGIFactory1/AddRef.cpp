// OpenDX DRI stub generator SHA-256: cb66b199c94b98cc0d4bd1a8ae9bf2bb3e2e9dcbd3352633d4800ba0ddda7327
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
