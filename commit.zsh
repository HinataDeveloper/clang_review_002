#!/usr/bin/env zsh
# 
set -eo

codebook-lsp lint src
/home/hinata/snapshot.zsh
git add --all
git commit -m "$1"
git push origin
