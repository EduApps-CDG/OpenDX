// OpenDX DRI stub generator SHA-256: c5ab25428c2e16fcd8f88ec788dbd0945cc9b05923ca12586f5cadc889abf00d
#pragma once
#include "i915/SandyBridge/declarations.hpp"
#include "i915/IvyBridge/declarations.hpp"
#include "i915/Haswell/declarations.hpp"
#include "i915/Broadwell/declarations.hpp"
#include "i915/Skylake/declarations.hpp"
#include "i915/CannonLake/declarations.hpp"
#include "i915/IceLake/declarations.hpp"
#include "i915/Gen12/declarations.hpp"
#include "xe/Gen12/declarations.hpp"
#include "xe/XeLpPlus/declarations.hpp"
#include "xe/XeHpg/declarations.hpp"
#include "xe/XeHpc/declarations.hpp"
#include "xe/XeLpg/declarations.hpp"
#include "xe/Xe2/declarations.hpp"
#include "xe/Xe3/declarations.hpp"
#include "xe/Xe3p/declarations.hpp"
#include "amdgpu/VEGA6/declarations.hpp"
#include "amdgpu/RDNA1/declarations.hpp"
#include "amdgpu/RDNA2/declarations.hpp"
#include "amdgpu/RDNA3/declarations.hpp"
#include "amdgpu/RDNA4/declarations.hpp"
#include "nouveau/Turing/declarations.hpp"
#include "nouveau/Ampere/declarations.hpp"
#include "nouveau/AdaLovelace/declarations.hpp"
#include "nouveau/Blackwell/declarations.hpp"

#pragma GCC visibility push(hidden)
namespace odx::dri::d3d12 {

template<class Interface> struct Dispatch;

namespace defaultExports {
using ::odx::dri::d3d12::i915::SandyBridge::D3D12CreateDevice;
using ::odx::dri::d3d12::i915::SandyBridge::D3D12SerializeRootSignature;
}

/** Selects the implementation of ID3D12CommandAllocator once for a native object. */
template<> struct Dispatch<::ID3D12CommandAllocator> {
    public:static generic::ID3D12CommandAllocatorContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D12CommandAllocatorContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, i915::SandyBridge::ID3D12CommandAllocatorStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, i915::IvyBridge::ID3D12CommandAllocatorStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, i915::Haswell::ID3D12CommandAllocatorStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, i915::Broadwell::ID3D12CommandAllocatorStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, i915::Skylake::ID3D12CommandAllocatorStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, i915::CannonLake::ID3D12CommandAllocatorStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, i915::IceLake::ID3D12CommandAllocatorStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, i915::Gen12::ID3D12CommandAllocatorStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, xe::Gen12::ID3D12CommandAllocatorStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, xe::XeLpPlus::ID3D12CommandAllocatorStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, xe::XeHpg::ID3D12CommandAllocatorStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, xe::XeHpc::ID3D12CommandAllocatorStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, xe::XeLpg::ID3D12CommandAllocatorStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, xe::Xe2::ID3D12CommandAllocatorStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, xe::Xe3::ID3D12CommandAllocatorStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, xe::Xe3p::ID3D12CommandAllocatorStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, amdgpu::VEGA6::ID3D12CommandAllocatorStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, amdgpu::RDNA1::ID3D12CommandAllocatorStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, amdgpu::RDNA2::ID3D12CommandAllocatorStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, amdgpu::RDNA3::ID3D12CommandAllocatorStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, amdgpu::RDNA4::ID3D12CommandAllocatorStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, nouveau::Turing::ID3D12CommandAllocatorStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, nouveau::Ampere::ID3D12CommandAllocatorStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, nouveau::AdaLovelace::ID3D12CommandAllocatorStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D12CommandAllocatorContract, nouveau::Blackwell::ID3D12CommandAllocatorStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D12CommandList once for a native object. */
template<> struct Dispatch<::ID3D12CommandList> {
    public:static generic::ID3D12CommandListContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D12CommandListContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D12CommandListContract, i915::SandyBridge::ID3D12CommandListStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D12CommandListContract, i915::IvyBridge::ID3D12CommandListStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D12CommandListContract, i915::Haswell::ID3D12CommandListStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D12CommandListContract, i915::Broadwell::ID3D12CommandListStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D12CommandListContract, i915::Skylake::ID3D12CommandListStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D12CommandListContract, i915::CannonLake::ID3D12CommandListStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D12CommandListContract, i915::IceLake::ID3D12CommandListStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D12CommandListContract, i915::Gen12::ID3D12CommandListStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D12CommandListContract, xe::Gen12::ID3D12CommandListStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D12CommandListContract, xe::XeLpPlus::ID3D12CommandListStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D12CommandListContract, xe::XeHpg::ID3D12CommandListStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D12CommandListContract, xe::XeHpc::ID3D12CommandListStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D12CommandListContract, xe::XeLpg::ID3D12CommandListStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D12CommandListContract, xe::Xe2::ID3D12CommandListStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D12CommandListContract, xe::Xe3::ID3D12CommandListStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D12CommandListContract, xe::Xe3p::ID3D12CommandListStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D12CommandListContract, amdgpu::VEGA6::ID3D12CommandListStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D12CommandListContract, amdgpu::RDNA1::ID3D12CommandListStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D12CommandListContract, amdgpu::RDNA2::ID3D12CommandListStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D12CommandListContract, amdgpu::RDNA3::ID3D12CommandListStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D12CommandListContract, amdgpu::RDNA4::ID3D12CommandListStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D12CommandListContract, nouveau::Turing::ID3D12CommandListStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D12CommandListContract, nouveau::Ampere::ID3D12CommandListStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D12CommandListContract, nouveau::AdaLovelace::ID3D12CommandListStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D12CommandListContract, nouveau::Blackwell::ID3D12CommandListStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D12CommandQueue once for a native object. */
template<> struct Dispatch<::ID3D12CommandQueue> {
    public:static generic::ID3D12CommandQueueContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D12CommandQueueContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, i915::SandyBridge::ID3D12CommandQueueStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, i915::IvyBridge::ID3D12CommandQueueStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, i915::Haswell::ID3D12CommandQueueStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, i915::Broadwell::ID3D12CommandQueueStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, i915::Skylake::ID3D12CommandQueueStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, i915::CannonLake::ID3D12CommandQueueStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, i915::IceLake::ID3D12CommandQueueStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, i915::Gen12::ID3D12CommandQueueStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, xe::Gen12::ID3D12CommandQueueStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, xe::XeLpPlus::ID3D12CommandQueueStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, xe::XeHpg::ID3D12CommandQueueStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, xe::XeHpc::ID3D12CommandQueueStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, xe::XeLpg::ID3D12CommandQueueStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, xe::Xe2::ID3D12CommandQueueStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, xe::Xe3::ID3D12CommandQueueStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, xe::Xe3p::ID3D12CommandQueueStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, amdgpu::VEGA6::ID3D12CommandQueueStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, amdgpu::RDNA1::ID3D12CommandQueueStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, amdgpu::RDNA2::ID3D12CommandQueueStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, amdgpu::RDNA3::ID3D12CommandQueueStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, amdgpu::RDNA4::ID3D12CommandQueueStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, nouveau::Turing::ID3D12CommandQueueStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, nouveau::Ampere::ID3D12CommandQueueStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, nouveau::AdaLovelace::ID3D12CommandQueueStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D12CommandQueueContract, nouveau::Blackwell::ID3D12CommandQueueStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D12DescriptorHeap once for a native object. */
template<> struct Dispatch<::ID3D12DescriptorHeap> {
    public:static generic::ID3D12DescriptorHeapContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D12DescriptorHeapContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, i915::SandyBridge::ID3D12DescriptorHeapStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, i915::IvyBridge::ID3D12DescriptorHeapStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, i915::Haswell::ID3D12DescriptorHeapStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, i915::Broadwell::ID3D12DescriptorHeapStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, i915::Skylake::ID3D12DescriptorHeapStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, i915::CannonLake::ID3D12DescriptorHeapStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, i915::IceLake::ID3D12DescriptorHeapStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, i915::Gen12::ID3D12DescriptorHeapStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, xe::Gen12::ID3D12DescriptorHeapStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, xe::XeLpPlus::ID3D12DescriptorHeapStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, xe::XeHpg::ID3D12DescriptorHeapStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, xe::XeHpc::ID3D12DescriptorHeapStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, xe::XeLpg::ID3D12DescriptorHeapStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, xe::Xe2::ID3D12DescriptorHeapStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, xe::Xe3::ID3D12DescriptorHeapStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, xe::Xe3p::ID3D12DescriptorHeapStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, amdgpu::VEGA6::ID3D12DescriptorHeapStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, amdgpu::RDNA1::ID3D12DescriptorHeapStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, amdgpu::RDNA2::ID3D12DescriptorHeapStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, amdgpu::RDNA3::ID3D12DescriptorHeapStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, amdgpu::RDNA4::ID3D12DescriptorHeapStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, nouveau::Turing::ID3D12DescriptorHeapStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, nouveau::Ampere::ID3D12DescriptorHeapStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, nouveau::AdaLovelace::ID3D12DescriptorHeapStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D12DescriptorHeapContract, nouveau::Blackwell::ID3D12DescriptorHeapStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D12Device once for a native object. */
template<> struct Dispatch<::ID3D12Device> {
    public:static generic::ID3D12DeviceContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D12DeviceContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D12DeviceContract, i915::SandyBridge::ID3D12DeviceStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D12DeviceContract, i915::IvyBridge::ID3D12DeviceStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D12DeviceContract, i915::Haswell::ID3D12DeviceStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D12DeviceContract, i915::Broadwell::ID3D12DeviceStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D12DeviceContract, i915::Skylake::ID3D12DeviceStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D12DeviceContract, i915::CannonLake::ID3D12DeviceStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D12DeviceContract, i915::IceLake::ID3D12DeviceStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D12DeviceContract, i915::Gen12::ID3D12DeviceStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D12DeviceContract, xe::Gen12::ID3D12DeviceStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D12DeviceContract, xe::XeLpPlus::ID3D12DeviceStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D12DeviceContract, xe::XeHpg::ID3D12DeviceStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D12DeviceContract, xe::XeHpc::ID3D12DeviceStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D12DeviceContract, xe::XeLpg::ID3D12DeviceStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D12DeviceContract, xe::Xe2::ID3D12DeviceStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D12DeviceContract, xe::Xe3::ID3D12DeviceStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D12DeviceContract, xe::Xe3p::ID3D12DeviceStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D12DeviceContract, amdgpu::VEGA6::ID3D12DeviceStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D12DeviceContract, amdgpu::RDNA1::ID3D12DeviceStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D12DeviceContract, amdgpu::RDNA2::ID3D12DeviceStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D12DeviceContract, amdgpu::RDNA3::ID3D12DeviceStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D12DeviceContract, amdgpu::RDNA4::ID3D12DeviceStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D12DeviceContract, nouveau::Turing::ID3D12DeviceStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D12DeviceContract, nouveau::Ampere::ID3D12DeviceStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D12DeviceContract, nouveau::AdaLovelace::ID3D12DeviceStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D12DeviceContract, nouveau::Blackwell::ID3D12DeviceStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D12Fence once for a native object. */
template<> struct Dispatch<::ID3D12Fence> {
    public:static generic::ID3D12FenceContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D12FenceContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D12FenceContract, i915::SandyBridge::ID3D12FenceStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D12FenceContract, i915::IvyBridge::ID3D12FenceStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D12FenceContract, i915::Haswell::ID3D12FenceStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D12FenceContract, i915::Broadwell::ID3D12FenceStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D12FenceContract, i915::Skylake::ID3D12FenceStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D12FenceContract, i915::CannonLake::ID3D12FenceStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D12FenceContract, i915::IceLake::ID3D12FenceStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D12FenceContract, i915::Gen12::ID3D12FenceStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D12FenceContract, xe::Gen12::ID3D12FenceStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D12FenceContract, xe::XeLpPlus::ID3D12FenceStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D12FenceContract, xe::XeHpg::ID3D12FenceStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D12FenceContract, xe::XeHpc::ID3D12FenceStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D12FenceContract, xe::XeLpg::ID3D12FenceStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D12FenceContract, xe::Xe2::ID3D12FenceStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D12FenceContract, xe::Xe3::ID3D12FenceStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D12FenceContract, xe::Xe3p::ID3D12FenceStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D12FenceContract, amdgpu::VEGA6::ID3D12FenceStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D12FenceContract, amdgpu::RDNA1::ID3D12FenceStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D12FenceContract, amdgpu::RDNA2::ID3D12FenceStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D12FenceContract, amdgpu::RDNA3::ID3D12FenceStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D12FenceContract, amdgpu::RDNA4::ID3D12FenceStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D12FenceContract, nouveau::Turing::ID3D12FenceStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D12FenceContract, nouveau::Ampere::ID3D12FenceStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D12FenceContract, nouveau::AdaLovelace::ID3D12FenceStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D12FenceContract, nouveau::Blackwell::ID3D12FenceStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D12GraphicsCommandList once for a native object. */
template<> struct Dispatch<::ID3D12GraphicsCommandList> {
    public:static generic::ID3D12GraphicsCommandListContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D12GraphicsCommandListContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, i915::SandyBridge::ID3D12GraphicsCommandListStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, i915::IvyBridge::ID3D12GraphicsCommandListStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, i915::Haswell::ID3D12GraphicsCommandListStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, i915::Broadwell::ID3D12GraphicsCommandListStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, i915::Skylake::ID3D12GraphicsCommandListStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, i915::CannonLake::ID3D12GraphicsCommandListStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, i915::IceLake::ID3D12GraphicsCommandListStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, i915::Gen12::ID3D12GraphicsCommandListStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, xe::Gen12::ID3D12GraphicsCommandListStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, xe::XeLpPlus::ID3D12GraphicsCommandListStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, xe::XeHpg::ID3D12GraphicsCommandListStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, xe::XeHpc::ID3D12GraphicsCommandListStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, xe::XeLpg::ID3D12GraphicsCommandListStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, xe::Xe2::ID3D12GraphicsCommandListStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, xe::Xe3::ID3D12GraphicsCommandListStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, xe::Xe3p::ID3D12GraphicsCommandListStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, amdgpu::VEGA6::ID3D12GraphicsCommandListStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, amdgpu::RDNA1::ID3D12GraphicsCommandListStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, amdgpu::RDNA2::ID3D12GraphicsCommandListStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, amdgpu::RDNA3::ID3D12GraphicsCommandListStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, amdgpu::RDNA4::ID3D12GraphicsCommandListStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, nouveau::Turing::ID3D12GraphicsCommandListStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, nouveau::Ampere::ID3D12GraphicsCommandListStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, nouveau::AdaLovelace::ID3D12GraphicsCommandListStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D12GraphicsCommandListContract, nouveau::Blackwell::ID3D12GraphicsCommandListStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D12PipelineState once for a native object. */
template<> struct Dispatch<::ID3D12PipelineState> {
    public:static generic::ID3D12PipelineStateContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D12PipelineStateContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, i915::SandyBridge::ID3D12PipelineStateStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, i915::IvyBridge::ID3D12PipelineStateStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, i915::Haswell::ID3D12PipelineStateStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, i915::Broadwell::ID3D12PipelineStateStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, i915::Skylake::ID3D12PipelineStateStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, i915::CannonLake::ID3D12PipelineStateStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, i915::IceLake::ID3D12PipelineStateStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, i915::Gen12::ID3D12PipelineStateStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, xe::Gen12::ID3D12PipelineStateStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, xe::XeLpPlus::ID3D12PipelineStateStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, xe::XeHpg::ID3D12PipelineStateStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, xe::XeHpc::ID3D12PipelineStateStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, xe::XeLpg::ID3D12PipelineStateStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, xe::Xe2::ID3D12PipelineStateStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, xe::Xe3::ID3D12PipelineStateStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, xe::Xe3p::ID3D12PipelineStateStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, amdgpu::VEGA6::ID3D12PipelineStateStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, amdgpu::RDNA1::ID3D12PipelineStateStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, amdgpu::RDNA2::ID3D12PipelineStateStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, amdgpu::RDNA3::ID3D12PipelineStateStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, amdgpu::RDNA4::ID3D12PipelineStateStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, nouveau::Turing::ID3D12PipelineStateStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, nouveau::Ampere::ID3D12PipelineStateStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, nouveau::AdaLovelace::ID3D12PipelineStateStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D12PipelineStateContract, nouveau::Blackwell::ID3D12PipelineStateStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D12Resource once for a native object. */
template<> struct Dispatch<::ID3D12Resource> {
    public:static generic::ID3D12ResourceContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D12ResourceContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D12ResourceContract, i915::SandyBridge::ID3D12ResourceStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D12ResourceContract, i915::IvyBridge::ID3D12ResourceStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D12ResourceContract, i915::Haswell::ID3D12ResourceStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D12ResourceContract, i915::Broadwell::ID3D12ResourceStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D12ResourceContract, i915::Skylake::ID3D12ResourceStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D12ResourceContract, i915::CannonLake::ID3D12ResourceStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D12ResourceContract, i915::IceLake::ID3D12ResourceStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D12ResourceContract, i915::Gen12::ID3D12ResourceStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D12ResourceContract, xe::Gen12::ID3D12ResourceStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D12ResourceContract, xe::XeLpPlus::ID3D12ResourceStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D12ResourceContract, xe::XeHpg::ID3D12ResourceStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D12ResourceContract, xe::XeHpc::ID3D12ResourceStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D12ResourceContract, xe::XeLpg::ID3D12ResourceStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D12ResourceContract, xe::Xe2::ID3D12ResourceStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D12ResourceContract, xe::Xe3::ID3D12ResourceStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D12ResourceContract, xe::Xe3p::ID3D12ResourceStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D12ResourceContract, amdgpu::VEGA6::ID3D12ResourceStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D12ResourceContract, amdgpu::RDNA1::ID3D12ResourceStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D12ResourceContract, amdgpu::RDNA2::ID3D12ResourceStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D12ResourceContract, amdgpu::RDNA3::ID3D12ResourceStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D12ResourceContract, amdgpu::RDNA4::ID3D12ResourceStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D12ResourceContract, nouveau::Turing::ID3D12ResourceStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D12ResourceContract, nouveau::Ampere::ID3D12ResourceStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D12ResourceContract, nouveau::AdaLovelace::ID3D12ResourceStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D12ResourceContract, nouveau::Blackwell::ID3D12ResourceStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D12RootSignature once for a native object. */
template<> struct Dispatch<::ID3D12RootSignature> {
    public:static generic::ID3D12RootSignatureContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D12RootSignatureContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, i915::SandyBridge::ID3D12RootSignatureStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, i915::IvyBridge::ID3D12RootSignatureStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, i915::Haswell::ID3D12RootSignatureStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, i915::Broadwell::ID3D12RootSignatureStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, i915::Skylake::ID3D12RootSignatureStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, i915::CannonLake::ID3D12RootSignatureStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, i915::IceLake::ID3D12RootSignatureStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, i915::Gen12::ID3D12RootSignatureStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, xe::Gen12::ID3D12RootSignatureStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, xe::XeLpPlus::ID3D12RootSignatureStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, xe::XeHpg::ID3D12RootSignatureStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, xe::XeHpc::ID3D12RootSignatureStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, xe::XeLpg::ID3D12RootSignatureStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, xe::Xe2::ID3D12RootSignatureStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, xe::Xe3::ID3D12RootSignatureStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, xe::Xe3p::ID3D12RootSignatureStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, amdgpu::VEGA6::ID3D12RootSignatureStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, amdgpu::RDNA1::ID3D12RootSignatureStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, amdgpu::RDNA2::ID3D12RootSignatureStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, amdgpu::RDNA3::ID3D12RootSignatureStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, amdgpu::RDNA4::ID3D12RootSignatureStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, nouveau::Turing::ID3D12RootSignatureStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, nouveau::Ampere::ID3D12RootSignatureStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, nouveau::AdaLovelace::ID3D12RootSignatureStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D12RootSignatureContract, nouveau::Blackwell::ID3D12RootSignatureStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

} // namespace odx::dri::d3d12
#pragma GCC visibility pop
