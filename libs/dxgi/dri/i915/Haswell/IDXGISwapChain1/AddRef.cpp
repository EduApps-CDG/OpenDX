// OpenDX DRI stub generator SHA-256: a2e7cbea7f38507519bd71cdabf3010dc17d9d34ce1cb0e76f749ea13c4f346c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
