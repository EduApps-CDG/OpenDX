// OpenDX DRI stub generator SHA-256: 4c1889f8b948166924027a14ced99704b14d2fc7033c68027bafbef441f33f27
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
