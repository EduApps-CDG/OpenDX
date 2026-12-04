// OpenDX DRI stub generator SHA-256: 0255e2680030035b00158d1725bfea8e6d7e850ac7c0d41e8a9e76d637e6c69c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGISwapChain3::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGISwapChain3Stub::GetBuffer(native, index, iid, output);
}

} // namespace odx::dri::dxgi::i915::Skylake
