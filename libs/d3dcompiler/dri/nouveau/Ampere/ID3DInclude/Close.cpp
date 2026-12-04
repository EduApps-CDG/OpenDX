// OpenDX DRI stub generator SHA-256: 57e5bd2f14c7a45035c1c1cbb7212f64bf0cd1fffc51ce488fbc86fb241f166a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere
