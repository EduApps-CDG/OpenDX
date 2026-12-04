// OpenDX DRI stub generator SHA-256: e5b51bbc8fdbeb11747670f653f69ed79b300a220b3d914e37eb75c2023f82f9
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::xe::Xe3
