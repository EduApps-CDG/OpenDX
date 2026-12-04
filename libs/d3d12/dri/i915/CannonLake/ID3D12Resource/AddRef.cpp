// OpenDX DRI stub generator SHA-256: 2ddadd4744059b526d94903691fed5b8223eb02649f06ce65e5aabe91c7b1f65
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
