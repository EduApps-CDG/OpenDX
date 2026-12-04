// OpenDX DRI stub generator SHA-256: 140bbba18f5e9898b196d6cd3a2455897f25dd50de30b339fa0d501a75a4ac45
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
