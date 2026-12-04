// OpenDX DRI stub generator SHA-256: 7a45d62e0cbbcb76d72dc72101898f6e94ab464282a892e55e94aa94dcd4ebf9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
