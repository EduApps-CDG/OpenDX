// OpenDX DRI stub generator SHA-256: eed4b35ed4cb13991ca9982b6bc35f9b8a19d35830582747c395c66ac8a50979
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
