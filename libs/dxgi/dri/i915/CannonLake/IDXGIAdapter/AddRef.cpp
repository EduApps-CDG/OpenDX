// OpenDX DRI stub generator SHA-256: e9f9882420f58c1f6fc3157cab43f08996031abd23d4a7bff9b21c02c9463b14
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
