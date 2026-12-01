#!/usr/bin/env python3
import os

# Pick the version to diff with VERSION=pal ./diff.py ...
VERSION = os.environ.get("VERSION", "us")


def apply(config, args):
    config['baseimg'] = f'versions/{VERSION}/baserom.z64'
    config['myimg'] = f'build/{VERSION}/pokemonsnap.z64'
    config['mapfile'] = f'build/{VERSION}/pokemonsnap.map'
    config['source_directories'] = ['.']
    config["make_command"] = ["ninja", VERSION]
    config["objdump_flags"] = ["-M", "reg-names=32"]
    # config["objdump_flags"].append("-Mno-aliases")
    config["expected_dir"] = f"expected/"
