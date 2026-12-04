// OpenDX DRI stub generator SHA-256: ade043c388ac7f2ca041319f8de97fc59972d056244ce968637b1ae536cfe87c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
