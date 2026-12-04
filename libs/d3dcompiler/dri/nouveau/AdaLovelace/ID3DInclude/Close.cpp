// OpenDX DRI stub generator SHA-256: 9e8dfe87761823c7632c6e39ac8c8037321c5605913d33f2a570a787e4e667e6
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace
