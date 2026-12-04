// OpenDX DRI stub generator SHA-256: 845c07cd8c2ef53bdaada8cebe7c46c86f2b68e2b4e52e5c5aa5018d36ed7b87
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::SetFVF. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::IDirect3DDevice9& receiver, unsigned long format) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetFVF(receiver, format);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
