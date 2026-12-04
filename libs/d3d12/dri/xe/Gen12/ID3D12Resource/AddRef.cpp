// OpenDX DRI stub generator SHA-256: 0b7aadaa17bfa7378330a495df202d6bd0dd33043be188fe9c4409a0ece3ea8b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Resource::AddRef. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
