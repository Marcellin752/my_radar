# Tools

Helper scripts for developing and testing `my_radar`. They are not part of the compiled binary.

## generator.py - Script generator

Generates `.rdr` simulation scripts with random aircraft and control towers. It is useful for stress-testing the simulation with many entities.

### Requirements

Python 3.9+ (standard library only).

### Usage

```sh
python3 tools/generator.py -p <planes> -t <towers> [options]
```

| Option | Description | Default |
|---|---|---|
| `-p, --planes` | Number of aircraft (required) | - |
| `-t, --towers` | Number of towers, 2–49 (required) | - |
| `-r, --radius` | Maximum tower radius (5–99) | `30` |
| `-d, --duration` | Time window (s) over which aircraft take off | `30` |
| `-m, --min_speed` | Minimum aircraft speed (px/s) | `15` |
| `-M, --max_speed` | Maximum aircraft speed (px/s) | `150` |
| `-f, --float` | Use floating-point speeds and delays | off |
| `-S, --towers_spawn` | Spawn aircraft at random positions instead of on towers | off |
| `-s, --seed` | Random seed, for reproducible scripts | random |
| `-P, --path` | File with custom tower positions | built-in list |
| `-o, --output` | Output file | `<planes>_planes_<towers>_towers.rdr` |

### Examples

```sh
# 100 aircraft between 8 towers, saved in test_files/
python3 tools/generator.py -p 100 -t 8 -o test_files/100_planes.rdr

# Reproducible stress test with 5000 aircraft
python3 tools/generator.py -p 5000 -t 20 -s 42 -o tests_files/stress_5000.rdr
```
