// OpenDX DRI stub generator SHA-256: 15b62a7fa74e54691771f4b9710cd59a54e772e15c10c0f600b7f471d9a93420
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
