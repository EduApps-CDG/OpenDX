#include "compiler.hpp"

namespace odx::dri::d3dcompiler::native {

/** Returns compiler include contents to the application once parsing is complete. */
void closeInclude(const vkd3d_shader_code* code, void* context) {
    static_cast<ID3DInclude*>(context)->Close(code->code);
}

} // namespace odx::dri::d3dcompiler::native
