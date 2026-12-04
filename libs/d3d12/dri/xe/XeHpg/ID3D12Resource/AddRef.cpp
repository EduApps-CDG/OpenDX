// OpenDX DRI stub generator SHA-256: 2222e4d31c308d27a94f3b4e15525bad16a551406a58d8365657c4ada20a02ff
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
