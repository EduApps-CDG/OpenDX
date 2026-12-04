// OpenDX DRI stub generator SHA-256: b467d7cea446639624e7d059ab5c86b91fa9d430513fdb2dd3d4df98c827f83e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
