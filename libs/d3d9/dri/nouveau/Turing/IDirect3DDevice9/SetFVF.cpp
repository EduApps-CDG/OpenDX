// OpenDX DRI stub generator SHA-256: b7a3baa4a0a991d046b99e5bc9a108927044265223d8ad303c2fd8cb6adca36d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::SetFVF. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::IDirect3DDevice9& receiver, unsigned long format) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetFVF(receiver, format);
}

} // namespace odx::dri::d3d9::nouveau::Turing
