// OpenDX DRI stub generator SHA-256: 12ee2eed76258dcb4fb1c8cb35eadd415a0411000cc5aa99eee885c047262e14
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace
