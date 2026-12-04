// OpenDX DRI stub generator SHA-256: 4546b82ef32df4522c5f9ff7ecad8518f8a79758555c6117e1a4996f031c9d57
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
