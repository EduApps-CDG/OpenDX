// OpenDX DRI stub generator SHA-256: 071ba1c66faf574b7a041259b155fb7585d2a9f6e63407c94abd499bf2e1aada
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell
