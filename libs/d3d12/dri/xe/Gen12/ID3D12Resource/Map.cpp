// OpenDX DRI stub generator SHA-256: 31c4613b8b281ff70f050fabc527123108e778aa27b7bb0acc73a193c6540654
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Resource::Map. */
HRESULT ID3D12ResourceStub::Map(::ID3D12Resource& receiver, unsigned int stubArg0, const D3D12_RANGE * stubArg1, void ** stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Map(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Gen12
