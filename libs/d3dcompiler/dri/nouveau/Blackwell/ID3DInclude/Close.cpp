// OpenDX DRI stub generator SHA-256: 3248ec31d6e8c6020cab30427578394092a0fd69ad56a312ea6ffeff39ff99cc
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell
