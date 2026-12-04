// OpenDX DRI stub generator SHA-256: a2c4a2971b4b78ad0aec047e402be068610cbb0701474f9c20aad8696e132054
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Resource::Map to the previous GPU generation. */
HRESULT ID3D12ResourceStub::Map(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12ResourceStub::Map(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Xe3
