// OpenDX DRI stub generator SHA-256: 8200b152b5d011a3a2e989a4d69165596ae9fdc96021622ad15a14d8bbfc5d7d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
