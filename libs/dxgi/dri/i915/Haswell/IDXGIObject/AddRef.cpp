// OpenDX DRI stub generator SHA-256: a82508881f7725e9271d7e123e0aa44794c0d9bbebdadcf2f497be07c2a5d5fe
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
