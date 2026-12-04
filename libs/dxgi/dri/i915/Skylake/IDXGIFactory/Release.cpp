// OpenDX DRI stub generator SHA-256: c7bcbf1e71de6aa21f34faa3a193800327ccc4927505ad13d6f337f374d9d319
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
