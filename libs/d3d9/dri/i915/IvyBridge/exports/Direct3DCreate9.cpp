// OpenDX DRI stub generator SHA-256: bc54e11718b2ed9fe4299d53d46b34f77fc3e90e51badb14aa9e7d503e3fea79
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
