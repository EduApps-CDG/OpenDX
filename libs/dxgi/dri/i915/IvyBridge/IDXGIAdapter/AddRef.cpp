// OpenDX DRI stub generator SHA-256: db69e629497af2a0cb1d824ad3fb5bf54e2f571edb3728af56fbbe94623afaa7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
