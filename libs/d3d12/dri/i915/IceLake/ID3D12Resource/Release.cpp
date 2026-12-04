// OpenDX DRI stub generator SHA-256: 092da16dc431f43f979d1d8a2baccccff445eb17066d9b08aefa95fbbc232d44
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
