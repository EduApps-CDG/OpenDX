// OpenDX DRI stub generator SHA-256: 4ae4c000cabe083e9e9115ddae239ee36a1c9d2db15ebca63864a2106979f175
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
