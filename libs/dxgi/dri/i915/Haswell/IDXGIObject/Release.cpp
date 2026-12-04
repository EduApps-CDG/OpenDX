// OpenDX DRI stub generator SHA-256: 38f26b9107c264f609a122012045d15d914ff199112dad59e6501ac35b4c0cb7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
