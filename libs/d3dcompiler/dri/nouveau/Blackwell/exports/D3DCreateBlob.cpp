// OpenDX DRI stub generator SHA-256: c94fc408f7b21997c95ed2f75117069bb631a513e218a067c7c013c5098a0871
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::D3DCreateBlob(native, size, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell
