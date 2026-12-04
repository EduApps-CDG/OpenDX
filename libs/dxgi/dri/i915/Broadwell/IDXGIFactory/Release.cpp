// OpenDX DRI stub generator SHA-256: 281c11d4d361a06cfa9831d146f662ac38cdb145dbce000f7d1af8e80f11436e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
