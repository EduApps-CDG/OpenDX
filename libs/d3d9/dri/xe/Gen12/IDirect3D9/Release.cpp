// OpenDX DRI stub generator SHA-256: 588b61f8d3aaccdde32d3efd8666a27404f45682fcc649bda3a59cb4a1c094aa
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3D9::Release. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Gen12
