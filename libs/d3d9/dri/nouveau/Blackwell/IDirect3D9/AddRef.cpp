// OpenDX DRI stub generator SHA-256: 5af0fd1028e51a323cb6e5fe48bb05b6dd2755c8a7758fc1f399e45d8736939c
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
