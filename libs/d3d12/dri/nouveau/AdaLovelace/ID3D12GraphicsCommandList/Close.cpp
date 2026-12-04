// OpenDX DRI stub generator SHA-256: 6af47b85b69c73ea5191e66dbfcb40ade625ac8037ec4168ada667fbbf6d8cdd
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
