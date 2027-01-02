// OpenDX DRI stub generator SHA-256: 352301d25baa807a4105ab72bedcb82b9a7b86524891bc134ec6733b82617982
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::Flush and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::Flush not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
