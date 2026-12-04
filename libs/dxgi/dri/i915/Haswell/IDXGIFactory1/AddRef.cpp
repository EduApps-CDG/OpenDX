// OpenDX DRI stub generator SHA-256: 6332bd9f94a733a13061b7e37f6ff6c7e1a4f4b29545e33d908a7c752bca8810
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
