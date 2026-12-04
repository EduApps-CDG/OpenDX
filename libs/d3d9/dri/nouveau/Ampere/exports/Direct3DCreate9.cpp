// OpenDX DRI stub generator SHA-256: 24c6ba2b809f85bfa0b519492e1111cd663d7c0e9c0d05966ce0d5259fb4b2ac
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
