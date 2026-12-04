#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Records a command without throwing across a void D3D12 entry point. */
void List::record(Command command) {
        // Commands can be appended only to an open and valid list.
        if (!recording || !valid) { valid = false; return; }
        try {
            commands.push_back(std::move(command));
        } catch (const std::bad_alloc&) {
            valid = false;
        }
    }

} // namespace odx::dri::d3d12::native
