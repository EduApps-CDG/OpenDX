// OpenDX DRI stub generator SHA-256: 1ffad6de321970e964efd58eacda48241487886e65e80f86bcaaa778aa650444
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DTexture9Stub::QueryInterface(::IDirect3DTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DTexture9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
