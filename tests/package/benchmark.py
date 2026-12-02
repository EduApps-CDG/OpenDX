#!/usr/bin/env python3
"""Run the native OpenDX tests from an extracted Linux archive."""

import argparse
import os
from pathlib import Path
import platform
import re
from statistics import median
import subprocess
import tempfile
from types import SimpleNamespace

from benchmark_d3d9 import MEASUREMENT, RESOLUTIONS, verify_opendx


def measure(program, size, log, environment, drivers):
    """Runs a timed sample and checks its choice of driver and GPU completion."""
    print(f"{program.name} {size} ({log.stem})", flush=True)
    with log.open("wb") as stream:
        subprocess.run(
            [str(program)], stdout=stream, stderr=subprocess.STDOUT,
            env={**environment, "OPENDX_SAMPLE_SIZE": size}, timeout=45, check=True,
        )
    contents = log.read_text(errors="replace")
    rows = MEASUREMENT.findall(contents)
    if [(row[0], int(row[1])) for row in rows] != [(size, i) for i in range(1, 11)]:
        raise RuntimeError(f"Expected ten intervals at {size}")
    adapter = re.search(
        r"^OpenDX adapter: driver=(\S+) node=(\S+) pci=(\S+) id=(\S+)$",
        contents, re.MULTILINE,
    )
    if not adapter or adapter[2] == "unknown":
        raise RuntimeError("OpenDX did not identify its render node")
    driver, node, pci, device_id = adapter.groups()
    verify_opendx(
        SimpleNamespace(driver=driver, device=(node, pci, device_id)), contents, log, rows,
    )
    if drivers and driver not in drivers:
        raise RuntimeError(f"The DRM driver changed to {driver} during the suite")
    drivers.add(driver)
    return [float(row[4]) for row in rows]


def main():
    """Produces one report while allowing later tests to run after a failed trial."""
    package = Path(__file__).resolve().parent
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", default="BENCHMARK.md", type=Path)
    output = parser.parse_args().output.resolve()
    output.parent.mkdir(parents=True, exist_ok=True)
    logs = Path(tempfile.mkdtemp(prefix="benchmark-logs-", dir=output.parent))
    revision = (package / "COMMIT.txt").read_text().strip()
    programs = sorted((package / "programs.txt").read_text().split())
    if not re.fullmatch(r"[a-f0-9]{40}", revision) or not programs:
        parser.error("The package benchmark manifest is invalid")
    environment = dict(os.environ, OPENDX_SAMPLE_BENCHMARK="1", OPENDX_DRM_STATS="1",
                       GDK_SCALE="1", vblank_mode="0")
    library_dir = str(package.parent / "lib")
    environment["LD_LIBRARY_PATH"] = library_dir
    for flag in ("OPENDX_SAMPLE_SCENE", "OPENDX_CUBE_POSE", "OPENDX_XE_CLEAR_PROFILE"):
        environment.pop(flag, None)
    drivers = set()
    sections = []
    failed = False
    for name in programs:
        sections.extend(("", f"## Program `{name}`", "",
                         "| Resolution | Valid runs | Median Present FPS |",
                         "| --- | ---: | ---: |"))
        errors = []
        for size in RESOLUTIONS:
            readings = []
            runs = 0
            for trial in range(1, 4):
                log = logs / f"{name}-{size}-{trial}.log"
                try:
                    readings.extend(measure(package.parent / "bin" / name, size, log,
                                            environment, drivers))
                    runs += 1
                except (OSError, RuntimeError, subprocess.SubprocessError) as error:
                    failed = True
                    errors.append(f"- {size}, run {trial}: {error}. [{log.name}]({logs.name}/{log.name})")
            fps = f"{median(readings):.3f}" if readings else "—"
            sections.append(f"| {size} | {runs}/3 | {fps} |")
        if errors:
            sections.extend(("", *errors))
    try:
        distribution = platform.freedesktop_os_release().get("PRETTY_NAME", "Unknown distribution")
    except OSError:
        distribution = "Unknown distribution"
    driver = next(iter(drivers), "unverified driver")
    lines = ["# OpenDX Benchmark", f"* Env: Linux {distribution} ({driver})",
             f"* Commit hash: {revision}", "", f"[Raw logs]({logs.name}/)", *sections]
    output.write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(output)
    return int(failed)


if __name__ == "__main__":
    raise SystemExit(main())
