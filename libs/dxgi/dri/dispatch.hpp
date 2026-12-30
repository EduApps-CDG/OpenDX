// OpenDX DRI stub generator SHA-256: 8a41c9f4f89851211db2d38abab7f9e12d4b834fb01b83787ffa9d89d983f252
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
namespace odx::dri::dxgi {

template<class Interface> struct Dispatch;

namespace defaultExports {
using ::odx::dri::dxgi::i915::SandyBridge::CreateDXGIFactory1;
}

/** Selects the implementation of IDXGIAdapter once for a native object. */
template<> struct Dispatch<::IDXGIAdapter> {
    public:static generic::IDXGIAdapterContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDXGIAdapterContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDXGIAdapterContract, i915::SandyBridge::IDXGIAdapterStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDXGIAdapterContract, i915::IvyBridge::IDXGIAdapterStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDXGIAdapterContract, i915::Haswell::IDXGIAdapterStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDXGIAdapterContract, i915::Broadwell::IDXGIAdapterStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDXGIAdapterContract, i915::Skylake::IDXGIAdapterStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDXGIAdapterContract, i915::CannonLake::IDXGIAdapterStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDXGIAdapterContract, i915::IceLake::IDXGIAdapterStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDXGIAdapterContract, i915::Gen12::IDXGIAdapterStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDXGIAdapterContract, xe::Gen12::IDXGIAdapterStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDXGIAdapterContract, xe::XeLpPlus::IDXGIAdapterStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDXGIAdapterContract, xe::XeHpg::IDXGIAdapterStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDXGIAdapterContract, xe::XeHpc::IDXGIAdapterStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDXGIAdapterContract, xe::XeLpg::IDXGIAdapterStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDXGIAdapterContract, xe::Xe2::IDXGIAdapterStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDXGIAdapterContract, xe::Xe3::IDXGIAdapterStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDXGIAdapterContract, xe::Xe3p::IDXGIAdapterStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDXGIAdapterContract, amdgpu::VEGA6::IDXGIAdapterStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDXGIAdapterContract, amdgpu::RDNA1::IDXGIAdapterStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDXGIAdapterContract, amdgpu::RDNA2::IDXGIAdapterStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDXGIAdapterContract, amdgpu::RDNA3::IDXGIAdapterStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDXGIAdapterContract, amdgpu::RDNA4::IDXGIAdapterStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDXGIAdapterContract, nouveau::Turing::IDXGIAdapterStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDXGIAdapterContract, nouveau::Ampere::IDXGIAdapterStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDXGIAdapterContract, nouveau::AdaLovelace::IDXGIAdapterStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDXGIAdapterContract, nouveau::Blackwell::IDXGIAdapterStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDXGIAdapter1 once for a native object. */
template<> struct Dispatch<::IDXGIAdapter1> {
    public:static generic::IDXGIAdapter1Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDXGIAdapter1Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, i915::SandyBridge::IDXGIAdapter1Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, i915::IvyBridge::IDXGIAdapter1Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, i915::Haswell::IDXGIAdapter1Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, i915::Broadwell::IDXGIAdapter1Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, i915::Skylake::IDXGIAdapter1Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, i915::CannonLake::IDXGIAdapter1Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, i915::IceLake::IDXGIAdapter1Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, i915::Gen12::IDXGIAdapter1Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, xe::Gen12::IDXGIAdapter1Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, xe::XeLpPlus::IDXGIAdapter1Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, xe::XeHpg::IDXGIAdapter1Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, xe::XeHpc::IDXGIAdapter1Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, xe::XeLpg::IDXGIAdapter1Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, xe::Xe2::IDXGIAdapter1Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, xe::Xe3::IDXGIAdapter1Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, xe::Xe3p::IDXGIAdapter1Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, amdgpu::VEGA6::IDXGIAdapter1Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, amdgpu::RDNA1::IDXGIAdapter1Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, amdgpu::RDNA2::IDXGIAdapter1Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, amdgpu::RDNA3::IDXGIAdapter1Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, amdgpu::RDNA4::IDXGIAdapter1Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, nouveau::Turing::IDXGIAdapter1Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, nouveau::Ampere::IDXGIAdapter1Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, nouveau::AdaLovelace::IDXGIAdapter1Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDXGIAdapter1Contract, nouveau::Blackwell::IDXGIAdapter1Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDXGIFactory once for a native object. */
template<> struct Dispatch<::IDXGIFactory> {
    public:static generic::IDXGIFactoryContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDXGIFactoryContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDXGIFactoryContract, i915::SandyBridge::IDXGIFactoryStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDXGIFactoryContract, i915::IvyBridge::IDXGIFactoryStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDXGIFactoryContract, i915::Haswell::IDXGIFactoryStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDXGIFactoryContract, i915::Broadwell::IDXGIFactoryStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDXGIFactoryContract, i915::Skylake::IDXGIFactoryStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDXGIFactoryContract, i915::CannonLake::IDXGIFactoryStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDXGIFactoryContract, i915::IceLake::IDXGIFactoryStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDXGIFactoryContract, i915::Gen12::IDXGIFactoryStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDXGIFactoryContract, xe::Gen12::IDXGIFactoryStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDXGIFactoryContract, xe::XeLpPlus::IDXGIFactoryStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDXGIFactoryContract, xe::XeHpg::IDXGIFactoryStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDXGIFactoryContract, xe::XeHpc::IDXGIFactoryStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDXGIFactoryContract, xe::XeLpg::IDXGIFactoryStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDXGIFactoryContract, xe::Xe2::IDXGIFactoryStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDXGIFactoryContract, xe::Xe3::IDXGIFactoryStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDXGIFactoryContract, xe::Xe3p::IDXGIFactoryStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDXGIFactoryContract, amdgpu::VEGA6::IDXGIFactoryStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDXGIFactoryContract, amdgpu::RDNA1::IDXGIFactoryStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDXGIFactoryContract, amdgpu::RDNA2::IDXGIFactoryStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDXGIFactoryContract, amdgpu::RDNA3::IDXGIFactoryStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDXGIFactoryContract, amdgpu::RDNA4::IDXGIFactoryStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDXGIFactoryContract, nouveau::Turing::IDXGIFactoryStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDXGIFactoryContract, nouveau::Ampere::IDXGIFactoryStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDXGIFactoryContract, nouveau::AdaLovelace::IDXGIFactoryStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDXGIFactoryContract, nouveau::Blackwell::IDXGIFactoryStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDXGIFactory1 once for a native object. */
template<> struct Dispatch<::IDXGIFactory1> {
    public:static generic::IDXGIFactory1Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDXGIFactory1Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, i915::SandyBridge::IDXGIFactory1Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, i915::IvyBridge::IDXGIFactory1Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, i915::Haswell::IDXGIFactory1Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, i915::Broadwell::IDXGIFactory1Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, i915::Skylake::IDXGIFactory1Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, i915::CannonLake::IDXGIFactory1Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, i915::IceLake::IDXGIFactory1Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, i915::Gen12::IDXGIFactory1Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, xe::Gen12::IDXGIFactory1Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, xe::XeLpPlus::IDXGIFactory1Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, xe::XeHpg::IDXGIFactory1Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, xe::XeHpc::IDXGIFactory1Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, xe::XeLpg::IDXGIFactory1Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, xe::Xe2::IDXGIFactory1Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, xe::Xe3::IDXGIFactory1Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, xe::Xe3p::IDXGIFactory1Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, amdgpu::VEGA6::IDXGIFactory1Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, amdgpu::RDNA1::IDXGIFactory1Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, amdgpu::RDNA2::IDXGIFactory1Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, amdgpu::RDNA3::IDXGIFactory1Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, amdgpu::RDNA4::IDXGIFactory1Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, nouveau::Turing::IDXGIFactory1Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, nouveau::Ampere::IDXGIFactory1Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, nouveau::AdaLovelace::IDXGIFactory1Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDXGIFactory1Contract, nouveau::Blackwell::IDXGIFactory1Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDXGIFactory4 once for a native object. */
template<> struct Dispatch<::IDXGIFactory4> {
    public:static generic::IDXGIFactory4Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDXGIFactory4Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, i915::SandyBridge::IDXGIFactory4Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, i915::IvyBridge::IDXGIFactory4Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, i915::Haswell::IDXGIFactory4Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, i915::Broadwell::IDXGIFactory4Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, i915::Skylake::IDXGIFactory4Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, i915::CannonLake::IDXGIFactory4Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, i915::IceLake::IDXGIFactory4Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, i915::Gen12::IDXGIFactory4Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, xe::Gen12::IDXGIFactory4Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, xe::XeLpPlus::IDXGIFactory4Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, xe::XeHpg::IDXGIFactory4Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, xe::XeHpc::IDXGIFactory4Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, xe::XeLpg::IDXGIFactory4Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, xe::Xe2::IDXGIFactory4Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, xe::Xe3::IDXGIFactory4Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, xe::Xe3p::IDXGIFactory4Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, amdgpu::VEGA6::IDXGIFactory4Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, amdgpu::RDNA1::IDXGIFactory4Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, amdgpu::RDNA2::IDXGIFactory4Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, amdgpu::RDNA3::IDXGIFactory4Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, amdgpu::RDNA4::IDXGIFactory4Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, nouveau::Turing::IDXGIFactory4Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, nouveau::Ampere::IDXGIFactory4Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, nouveau::AdaLovelace::IDXGIFactory4Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDXGIFactory4Contract, nouveau::Blackwell::IDXGIFactory4Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDXGIFactory5 once for a native object. */
template<> struct Dispatch<::IDXGIFactory5> {
    public:static generic::IDXGIFactory5Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDXGIFactory5Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, i915::SandyBridge::IDXGIFactory5Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, i915::IvyBridge::IDXGIFactory5Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, i915::Haswell::IDXGIFactory5Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, i915::Broadwell::IDXGIFactory5Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, i915::Skylake::IDXGIFactory5Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, i915::CannonLake::IDXGIFactory5Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, i915::IceLake::IDXGIFactory5Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, i915::Gen12::IDXGIFactory5Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, xe::Gen12::IDXGIFactory5Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, xe::XeLpPlus::IDXGIFactory5Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, xe::XeHpg::IDXGIFactory5Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, xe::XeHpc::IDXGIFactory5Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, xe::XeLpg::IDXGIFactory5Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, xe::Xe2::IDXGIFactory5Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, xe::Xe3::IDXGIFactory5Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, xe::Xe3p::IDXGIFactory5Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, amdgpu::VEGA6::IDXGIFactory5Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, amdgpu::RDNA1::IDXGIFactory5Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, amdgpu::RDNA2::IDXGIFactory5Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, amdgpu::RDNA3::IDXGIFactory5Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, amdgpu::RDNA4::IDXGIFactory5Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, nouveau::Turing::IDXGIFactory5Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, nouveau::Ampere::IDXGIFactory5Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, nouveau::AdaLovelace::IDXGIFactory5Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDXGIFactory5Contract, nouveau::Blackwell::IDXGIFactory5Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDXGIObject once for a native object. */
template<> struct Dispatch<::IDXGIObject> {
    public:static generic::IDXGIObjectContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDXGIObjectContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDXGIObjectContract, i915::SandyBridge::IDXGIObjectStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDXGIObjectContract, i915::IvyBridge::IDXGIObjectStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDXGIObjectContract, i915::Haswell::IDXGIObjectStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDXGIObjectContract, i915::Broadwell::IDXGIObjectStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDXGIObjectContract, i915::Skylake::IDXGIObjectStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDXGIObjectContract, i915::CannonLake::IDXGIObjectStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDXGIObjectContract, i915::IceLake::IDXGIObjectStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDXGIObjectContract, i915::Gen12::IDXGIObjectStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDXGIObjectContract, xe::Gen12::IDXGIObjectStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDXGIObjectContract, xe::XeLpPlus::IDXGIObjectStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDXGIObjectContract, xe::XeHpg::IDXGIObjectStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDXGIObjectContract, xe::XeHpc::IDXGIObjectStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDXGIObjectContract, xe::XeLpg::IDXGIObjectStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDXGIObjectContract, xe::Xe2::IDXGIObjectStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDXGIObjectContract, xe::Xe3::IDXGIObjectStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDXGIObjectContract, xe::Xe3p::IDXGIObjectStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDXGIObjectContract, amdgpu::VEGA6::IDXGIObjectStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDXGIObjectContract, amdgpu::RDNA1::IDXGIObjectStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDXGIObjectContract, amdgpu::RDNA2::IDXGIObjectStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDXGIObjectContract, amdgpu::RDNA3::IDXGIObjectStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDXGIObjectContract, amdgpu::RDNA4::IDXGIObjectStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDXGIObjectContract, nouveau::Turing::IDXGIObjectStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDXGIObjectContract, nouveau::Ampere::IDXGIObjectStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDXGIObjectContract, nouveau::AdaLovelace::IDXGIObjectStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDXGIObjectContract, nouveau::Blackwell::IDXGIObjectStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDXGISwapChain1 once for a native object. */
template<> struct Dispatch<::IDXGISwapChain1> {
    public:static generic::IDXGISwapChain1Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDXGISwapChain1Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, i915::SandyBridge::IDXGISwapChain1Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, i915::IvyBridge::IDXGISwapChain1Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, i915::Haswell::IDXGISwapChain1Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, i915::Broadwell::IDXGISwapChain1Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, i915::Skylake::IDXGISwapChain1Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, i915::CannonLake::IDXGISwapChain1Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, i915::IceLake::IDXGISwapChain1Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, i915::Gen12::IDXGISwapChain1Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, xe::Gen12::IDXGISwapChain1Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, xe::XeLpPlus::IDXGISwapChain1Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, xe::XeHpg::IDXGISwapChain1Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, xe::XeHpc::IDXGISwapChain1Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, xe::XeLpg::IDXGISwapChain1Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, xe::Xe2::IDXGISwapChain1Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, xe::Xe3::IDXGISwapChain1Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, xe::Xe3p::IDXGISwapChain1Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, amdgpu::VEGA6::IDXGISwapChain1Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, amdgpu::RDNA1::IDXGISwapChain1Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, amdgpu::RDNA2::IDXGISwapChain1Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, amdgpu::RDNA3::IDXGISwapChain1Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, amdgpu::RDNA4::IDXGISwapChain1Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, nouveau::Turing::IDXGISwapChain1Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, nouveau::Ampere::IDXGISwapChain1Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, nouveau::AdaLovelace::IDXGISwapChain1Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDXGISwapChain1Contract, nouveau::Blackwell::IDXGISwapChain1Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDXGISwapChain3 once for a native object. */
template<> struct Dispatch<::IDXGISwapChain3> {
    public:static generic::IDXGISwapChain3Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDXGISwapChain3Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, i915::SandyBridge::IDXGISwapChain3Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, i915::IvyBridge::IDXGISwapChain3Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, i915::Haswell::IDXGISwapChain3Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, i915::Broadwell::IDXGISwapChain3Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, i915::Skylake::IDXGISwapChain3Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, i915::CannonLake::IDXGISwapChain3Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, i915::IceLake::IDXGISwapChain3Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, i915::Gen12::IDXGISwapChain3Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, xe::Gen12::IDXGISwapChain3Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, xe::XeLpPlus::IDXGISwapChain3Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, xe::XeHpg::IDXGISwapChain3Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, xe::XeHpc::IDXGISwapChain3Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, xe::XeLpg::IDXGISwapChain3Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, xe::Xe2::IDXGISwapChain3Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, xe::Xe3::IDXGISwapChain3Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, xe::Xe3p::IDXGISwapChain3Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, amdgpu::VEGA6::IDXGISwapChain3Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, amdgpu::RDNA1::IDXGISwapChain3Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, amdgpu::RDNA2::IDXGISwapChain3Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, amdgpu::RDNA3::IDXGISwapChain3Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, amdgpu::RDNA4::IDXGISwapChain3Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, nouveau::Turing::IDXGISwapChain3Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, nouveau::Ampere::IDXGISwapChain3Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, nouveau::AdaLovelace::IDXGISwapChain3Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDXGISwapChain3Contract, nouveau::Blackwell::IDXGISwapChain3Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

} // namespace odx::dri::dxgi
#pragma GCC visibility pop
