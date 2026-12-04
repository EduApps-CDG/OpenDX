// OpenDX DRI stub generator SHA-256: 7cae2df4da44f5c87f169fd00219d200e98f2169ea202bd61bedabe4592c7dc7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
