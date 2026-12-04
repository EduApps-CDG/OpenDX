// OpenDX DRI stub generator SHA-256: 475c786f6c456ef2f4cb88925b7de08dc118cc4461b8da30f2660770288be4d6
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::xe::Xe3p
