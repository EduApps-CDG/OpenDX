#include "detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Allocates upload storage or texture pixels, or adopts a DXGI render target. */
Resource::Resource(std::shared_ptr<State> owner, D3D12_RESOURCE_DESC desc, D3D12_RESOURCE_STATES initial,
                    std::shared_ptr<Surface> target, std::shared_ptr<gpu::FlipSelection> selection,
                    UINT index)
        : Object(generationFor(owner->adapter)), owner(std::move(owner)), desc(desc), state(initial), target(std::move(target)),
          selection(std::move(selection)), index(index) {
        // Buffers receive opaque virtual addresses interpreted by this device.
        if (desc.Dimension == D3D12_RESOURCE_DIMENSION_BUFFER) {
#ifdef OPENDX_WINE
            // Wine x86/64 clients share the bytes of a persistently mapped resource.
            if (desc.Width > SIZE_MAX) throw std::bad_alloc();
            const auto length = static_cast<size_t>(desc.Width);
            void* memory = mmap(nullptr, length, PROT_READ | PROT_WRITE,
                                MAP_PRIVATE | MAP_ANONYMOUS | MAP_32BIT, -1, 0);
            // Keep the GPU token separate from the CPU-addressable allocation.
            if (memory == MAP_FAILED) throw std::bad_alloc();
            bytes = {static_cast<unsigned char*>(memory), length};
            address = this->owner->nextBuffer;
            try {
                this->owner->buffers.emplace(address, this);
            } catch (...) {
                munmap(memory, length);
                throw;
            }
#else
            bytes.resize(desc.Width);
            address = this->owner->nextBuffer;
            this->owner->buffers.emplace(address, this);
#endif
            this->owner->nextBuffer += (desc.Width + 65535) & ~UINT64(65535);
        }
        // Depth and color backbuffers are allocated by the Xe surface.
        if (!this->target && desc.Format == DXGI_FORMAT_B8G8R8A8_UNORM) {
            static std::atomic<UINT64> nextTexture{1};
            texture.width = desc.Width;
            texture.height = desc.Height;
            texture.identity = nextTexture++;
            texture.pixels.resize(size_t(desc.Width) * desc.Height);
        }
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Removes buffer addresses and descriptor entries before their storage is destroyed. */
Resource::~Resource() {
        // Only upload buffers have virtual address tokens.
        if (address) owner->buffers.erase(address);
#ifdef OPENDX_WINE
        // The native COM owner's lifetime also owns the shared upload mapping.
        if (!bytes.empty()) munmap(bytes.data(), bytes.size());
#endif
        // Descriptor heaps do not retain the resources they reference.
        for (auto& [key, descriptor] : owner->descriptors) {
            // Leave descriptors for other resources intact.
            if (descriptor.resource == this) descriptor.resource = nullptr;
        }
    }

} // namespace odx::dri::d3d12::native
