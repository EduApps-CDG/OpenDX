// OpenDX DRI stub generator SHA-256: 0a4317b9a23419f8857289e4d3e6f3b36ccb90be1c4a2095a9a30af323e55c9d
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IceLake {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::CannonLake::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::i915::IceLake
