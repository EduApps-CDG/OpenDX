// OpenDX DRI stub generator SHA-256: 39e9b84eacf03f457e9d333ed67a5aade1badd9dd24a778a4ca3c4f5a5ba9165
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
