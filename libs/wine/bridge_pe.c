#define OPENDX_WINE_BRIDGE_PE
#include "protocol.h"
#include "pe.h"
#include <stdatomic.h>

#ifdef OPENDX_WINE

typedef int32_t (ODX_WINAPI *wine_dispatch)(uint64_t table, unsigned int code, void *arguments);
ODX_IMPORT int32_t ODX_WINAPI NtQueryVirtualMemory(ODX_HANDLE process, void *base, unsigned int query,
                                                void *output, ODX_SIZE size, ODX_SIZE *written);
extern char __ImageBase;

typedef int (ODX_WINAPI *once_callback)(void **once, void *parameter, void **context);
ODX_IMPORT int ODX_WINAPI InitOnceExecuteOnce(void **once, once_callback callback, void *parameter, void **context);

static void *initialization;
static _Atomic int initialized;
static uint64_t unix_table;
static wine_dispatch unix_dispatch;

/** Resolves the Wine dispatch table once per process, after the loader initialized the module. */
static int ODX_WINAPI bind(void **once, void *parameter, void **context)
{
    (void)once;
    (void)parameter;
    (void)context;
    enum { memory_wine_unix_funcs = 1000 };
    uint64_t table = 0;
    const int32_t status = NtQueryVirtualMemory((ODX_HANDLE)(ODX_UINTPTR)-1, &__ImageBase,
                                               memory_wine_unix_funcs, &table, sizeof(table), 0);
    // Wine leaves the table unset when startup did not associate a Unix companion.
    if (status || !table) return 0;
    ODX_HANDLE ntdll = GetModuleHandleA("ntdll.dll");
    wine_dispatch *dispatcher = ntdll ? (wine_dispatch *)GetProcAddress(ntdll, "__wine_unix_call_dispatcher") : 0;
    // This entry point is private to Wine and must be present in the selected build.
    if (!dispatcher || !*dispatcher) return 0;
    unix_table = table;
    unix_dispatch = *dispatcher;
    atomic_store_explicit(&initialized, 1, memory_order_release);
    return 1;
}

/** Enters the Unix companion attached to this PE module by Wine's builtin loader. */
int32_t __cdecl OpenDXUnixCall(unsigned int code, void *arguments)
{
    // Only the first call needs Wine's once-initialization machinery.
    if (code >= ODX_WINE_CALL_COUNT ||
        (!atomic_load_explicit(&initialized, memory_order_acquire) &&
         !InitOnceExecuteOnce(&initialization, bind, 0, 0))) {
        return ODX_E_DLL_NOT_FOUND;
    }
    return unix_dispatch(unix_table, code, arguments);
}

#endif
