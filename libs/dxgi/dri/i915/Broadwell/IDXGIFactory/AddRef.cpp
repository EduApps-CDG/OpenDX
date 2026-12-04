// OpenDX DRI stub generator SHA-256: 1b7df440c41eaa333121c35860ef371968c395c8cf4eacd8bc26eda820257540
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
