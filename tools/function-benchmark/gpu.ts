import { accessSync, constants, readdirSync, readFileSync, readlinkSync, realpathSync } from "node:fs";
import { basename, join } from "node:path";

export const drivers = ["xe", "i915", "amdgpu", "nouveau"] as const;
export type Driver = typeof drivers[number];
export type Gpu = { driver: Driver; node: string; pci: string; id: string };

/** Finds a readable, writable PCI render node attached to the requested kernel driver. */
export function findGpu(driver: Driver, requested?: string, sys = "/sys/class/drm", dev = "/dev/dri"): Gpu | undefined {
    // Enumerate actual DRM render nodes and ignore display-only primary nodes.
    const names = readdirSync(sys, { throwIfNoEntry: false }) ?? [];
    for (const name of names.sort()) {
        // An explicit selector must refer to the same render node.
        if (!/^renderD\d+$/.test(name)) continue;
        const node = join(dev, name);
        try {
            // Missing permissions or an unbound node make this device ineligible.
            if (requested && realpathSync(requested) !== realpathSync(node)) continue;
            accessSync(node, constants.R_OK | constants.W_OK);
            const device = join(sys, name, "device");
            const pci = basename(realpathSync(device));
            if (basename(readlinkSync(join(device, "driver"))) !== driver || !/^\w{4}:\w{2}:\w{2}\.\d$/.test(pci)) continue;
            const id = ["vendor", "device"].map(file => readFileSync(join(device, file), "utf8").trim().slice(2)).join(":");
            if (!/^[0-9a-f]{4}:[0-9a-f]{4}$/i.test(id)) continue;
            return { driver, node, pci, id };
        } catch {
            // Try the remaining nodes if the candidate disappeared or is inaccessible.
        }
    }
    return undefined;
}

/** Requires real, completed DRM submissions on the selected PCI device. */
export default function verifyGpu(log: string, gpu: Gpu, d3d12: boolean, expectedSamples: number): boolean {
    const lines = log.split(/\r?\n/);
    const adapter = `OpenDX adapter: driver=${gpu.driver} node=${gpu.node} pci=${gpu.pci} id=${gpu.id}`;
    const counters = new RegExp(`^OpenDX ${gpu.driver}: submitted=(\\d+) completed=(\\d+) `);
    // Require completion before accepting any round, even when Present returned success.
    const counts = lines.flatMap(line => {
        const match = counters.exec(line);
        return match ? [{ submitted: Number(match[1]), completed: Number(match[2]) }] : [];
    });
    return lines.filter(line => line === adapter).length >= expectedSamples &&
        (!d3d12 || lines.some(line => line.startsWith(`OpenDX d3d12: driver=${gpu.driver} `) && line.endsWith(" renderer=gpu"))) &&
        counts.length >= expectedSamples &&
        counts.every(({ submitted, completed }) => submitted > 0 && completed === submitted);
}
