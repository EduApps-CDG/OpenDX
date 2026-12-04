// OpenDX DRI stub generator SHA-256: 07696f753f419c4648d782eb1a44221805172eba11dd10fa63ecd34dcb8106d8
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
