// OpenDX DRI stub generator SHA-256: 31bdb02e208cd34cf51f3d149c39099c39ee11a04bc4ba33128a35e8c363df0e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
