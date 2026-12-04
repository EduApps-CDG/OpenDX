// OpenDX DRI stub generator SHA-256: 863d148f299f55b80b47237c5ef115b1a2ca408c3694409f69f2d542d9fa2208
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
