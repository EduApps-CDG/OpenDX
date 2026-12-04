// OpenDX DRI stub generator SHA-256: e7c83c56d89bc73af524ea26521d5f70beac43a1aa9baa7f7ab4564fc49ff067
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
