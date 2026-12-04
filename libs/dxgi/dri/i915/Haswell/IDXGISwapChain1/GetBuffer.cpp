// OpenDX DRI stub generator SHA-256: 2d6ce44e51162864e6cf3895c8bdd678586aec126fb8b47c443541477bc95750
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGISwapChain1::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGISwapChain1Stub::GetBuffer(native, index, iid, output);
}

} // namespace odx::dri::dxgi::i915::Haswell
