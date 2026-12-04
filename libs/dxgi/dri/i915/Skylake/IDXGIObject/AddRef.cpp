// OpenDX DRI stub generator SHA-256: ed93a57ff8807e4e1eca71ef09e1133e9e634d0d64253d4ce3083dfbedef9be5
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
