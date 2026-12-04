// OpenDX DRI stub generator SHA-256: a0c2fdf6b3d03b25bb9b038ac69032a82a0c9e8113155154f738fcde07abea8b
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere
