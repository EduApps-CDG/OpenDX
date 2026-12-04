// OpenDX DRI stub generator SHA-256: 66d19309a13b33600089903d18ddf683c7b425778ccd5840d0d3e33a45e70425
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace
