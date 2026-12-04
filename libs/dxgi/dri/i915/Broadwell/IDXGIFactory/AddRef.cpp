// OpenDX DRI stub generator SHA-256: 2123a1b8e1090ca99b767fa8c10c8f6e925ce39a99bedf98a75eaad7763687c5
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
