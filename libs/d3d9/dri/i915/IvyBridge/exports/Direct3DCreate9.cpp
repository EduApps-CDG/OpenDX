// OpenDX DRI stub generator SHA-256: e8b5b160fd681726da1597160babac0ae4edf376a9073cc97ba9cc47540cf121
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
