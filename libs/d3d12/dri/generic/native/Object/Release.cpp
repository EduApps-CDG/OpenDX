#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements Release on the original native object state. */
template<class Interface, class Derived>
ULONG Object<Interface, Derived>::nativeRelease() {
        const auto left = --refs;
        // Destroy through the concrete type to preserve the interface layout.
        if (!left) delete static_cast<Derived*>(this);
        return left;
    }

template ULONG Object<ID3D12Resource, Resource>::nativeRelease();
template ULONG Object<ID3D12DescriptorHeap, Heap>::nativeRelease();
template ULONG Object<ID3D12RootSignature, Root>::nativeRelease();
template ULONG Object<ID3D12PipelineState, Pipeline>::nativeRelease();
template ULONG Object<ID3D12CommandAllocator, Allocator>::nativeRelease();
template ULONG Object<ID3D12Fence, Fence>::nativeRelease();
template ULONG Object<ID3D12GraphicsCommandList, List>::nativeRelease();
template ULONG Object<ID3D12CommandQueue, Queue>::nativeRelease();
template ULONG Object<ID3D12Device, Device>::nativeRelease();

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Destroys the concrete object on its final release. */
template<class Interface, class Derived>
ULONG Object<Interface, Derived>::Release() {
        return ODX_DRI_CALL(*driOperations, Release);
    }

template ULONG Object<ID3D12Resource, Resource>::Release();
template ULONG Object<ID3D12DescriptorHeap, Heap>::Release();
template ULONG Object<ID3D12RootSignature, Root>::Release();
template ULONG Object<ID3D12PipelineState, Pipeline>::Release();
template ULONG Object<ID3D12CommandAllocator, Allocator>::Release();
template ULONG Object<ID3D12Fence, Fence>::Release();
template ULONG Object<ID3D12GraphicsCommandList, List>::Release();
template ULONG Object<ID3D12CommandQueue, Queue>::Release();
template ULONG Object<ID3D12Device, Device>::Release();

} // namespace odx::dri::d3d12::native
