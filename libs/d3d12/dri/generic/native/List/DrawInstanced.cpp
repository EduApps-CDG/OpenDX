#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements DrawInstanced on the original native object state. */
void List::nativeDrawInstanced(UINT count, UINT instances, UINT first, UINT firstInstance) {
        // The initial cube path renders one non-indexed triangle-list instance.
        if (!rt || !depth || !texture || !pipeline || root != &pipeline->root || instances != 1 ||
            firstInstance || !count || count % 3 || topology != D3D_PRIMITIVE_TOPOLOGY_TRIANGLELIST ||
            viewport.TopLeftX || viewport.TopLeftY || viewport.MinDepth != 0 || viewport.MaxDepth != 1 ||
            viewport.Width != rt->desc.Width || viewport.Height != rt->desc.Height ||
            scissor.left || scissor.top || scissor.right != static_cast<LONG>(rt->desc.Width) ||
            scissor.bottom != static_cast<LONG>(rt->desc.Height)) {
            valid = false;
            return;
        }
        record(Draw{rt, depth, texture, pipeline, vertices, first, count, constants, viewport});
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Captures the current shader, attachments and draw state. */
void List::DrawInstanced(UINT count, UINT instances, UINT first, UINT firstInstance) {
        return ODX_DRI_CALL(*driOperations, DrawInstanced, count, instances, first, firstInstance);
    }

} // namespace odx::dri::d3d12::native
