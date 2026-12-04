// OpenDX DRI stub generator SHA-256: 06e45944f311271ec9b067b29927302e2e668a72c2edb56b48d4655cc22bc1fa
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGISwapChain3::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGISwapChain3Stub::GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::i915::IceLake
