// OpenDX DRI stub generator SHA-256: d308224ef60ae8854acc2024b087852b2780a8c9b89374da9993c6671ff15689
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell
