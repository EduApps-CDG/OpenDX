// OpenDX DRI stub generator SHA-256: 2cac1e017e21c509ba8a475bf982f3bff6f8f0ab4d6b45db1330215a7cd21348
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
