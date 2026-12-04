// OpenDX DRI stub generator SHA-256: 26f4492e9e6e3a54bbc1e50474b65a974fa4b773e2cfced64a2f0f6deef21f05
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
