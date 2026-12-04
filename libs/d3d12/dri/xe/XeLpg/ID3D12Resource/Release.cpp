// OpenDX DRI stub generator SHA-256: f345abf0d390be933ba2fd98184426883135be0a72d9d0e5e5e095c1add1c05c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
