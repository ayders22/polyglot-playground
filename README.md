# polyglot-playground

Rust, Python, C, C++ and more

## Commands

The `<project>` is optional. Omit it to run the command on all projects, or pass a path under `playground/` to target one project. For example:

```sh
make test playground/thematic/concepts/hello-world
```

### Clean

```sh
make clean
make clean-rs
make clean-py
make clean-c
make clean-cpp
```

### Format

```sh
make format-rs <project>
make format-py <project>
make format-c <project>
make format-cpp <project>
```

### Test

```sh
make test <project>
make test-rs <project>
make test-py <project>
make test-c <project>
make test-cpp <project>
```

### Lint

```sh
make lint-rs <project>
make lint-py <project>
make lint-c <project>
make lint-cpp <project>
```

### Benchmark

```sh
make bench <project>
make bench-rs <project>
make bench-py <project>
make bench-c <project>
make bench-cpp <project>
```
