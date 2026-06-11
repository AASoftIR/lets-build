#!/usr/bin/env bash
set -euo pipefail

name="${1:-}"
if [[ -z "$name" ]]; then
  echo "Usage: bash scripts/new_project.sh project-name"
  exit 1
fi

folder="projects/$name"
mkdir -p "$folder"

cat > "$folder/README.md" <<README
# $name

## Problem

## Demo

## Parts

## Wiring

## Build steps

## Code notes

## Test checklist

- [ ] Power checked
- [ ] Wiring checked
- [ ] Code uploads/runs
- [ ] Demo works

## Next version
README

cat > "$folder/notes.md" <<'NOTES'
# Notes

## What I learned

## Bugs

## Improvements
NOTES

printf "Created %s\n" "$folder"
