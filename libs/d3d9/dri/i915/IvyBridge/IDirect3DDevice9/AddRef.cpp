// OpenDX DRI stub generator SHA-256: 751a9573f611ea03cccc75844f46a63e056f98639987523fe38e06d04e8e561a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
