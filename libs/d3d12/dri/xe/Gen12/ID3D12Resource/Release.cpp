// OpenDX DRI stub generator SHA-256: f5c16a456bd3479895455fb7355ad8e8158a46a1470ceeda36218babe49b06f7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Resource::Release. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
