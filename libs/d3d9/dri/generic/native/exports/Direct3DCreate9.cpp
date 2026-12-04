#include "../exports.hpp"
#include <config.hpp>
#include <iostream>
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

namespace odx::dri::d3d9::native {

/** Implements Direct3DCreate9 for the native API and Wine bridge. */
IDirect3D9* WINAPI nativeDirect3DCreate9(UINT SDKVersion) {
	HINSTANCE instance = NULL;
	constexpr const UINT supported_sdk =  0x0900;

	if (SDKVersion != supported_sdk) {
		std::cout << "\033[1;31m" //RED BOLD
			<< std::endl
			<< "D3D ERROR: This application compiled against improper D3D headers." << std::endl
			<< "The application is compiled with SDK version (" << SDKVersion << ") but the currently installed" << std::endl
			<< "runtime supports versions from (" << supported_sdk << ")." << std::endl
			<< "Please recompile with an up-to-date SDK.\033[0;0m" << std::endl
			<< std::endl;
		return NULL;
	}

	IDirect3D9* r = new IDirect3D9(SDKVersion);

	if (r == NULL)
		std::cout << "\033[0;31m"
			<< "Creating D3D enumeration object failed; out of memory. Direct3DCreate fails and returns NULL.\033[0;0m" << std::endl;

	return r;
}

} // namespace odx::dri::d3d9::native

/** Creates the factory through the native DRI export. */
export IDirect3D9* WINAPI Direct3DCreate9(UINT SDKVersion) {
    return ODX_DRI_EXPORT(d3d9, Direct3DCreate9, SDKVersion);
}
