// OpenDX DRI stub generator SHA-256: f8b3a13ea4b76cfde3b4eed7f8fd2fe59217dabeb8fa57ca447c1082f423819b
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DPixelShader9::GetFunction to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetFunction(::IDirect3DPixelShader9& receiver, void * data, unsigned int * size) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DPixelShader9Stub::GetFunction(receiver, data, size);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
