// OpenDX DRI stub generator SHA-256: 6bdbdeecd58d2cb2e1ff243326d4ddbf9bdfeb322b67a8fad3f3f5f156b8f964
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
