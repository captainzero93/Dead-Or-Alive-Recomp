# Patches

Local changes this port needs, as git diffs against pinned commits.

| Repo | Commit | Patch |
|---|---|---|
| psxrecomp | c6d850a17e7e6365840cdf50a30df12861cb8d24 | `psxrecomp_local.diff`: func_override 4096 slots, identity RAM, override pc redirect, interpreter branch-in-delay-slot fix, replay re-record, netplay slow-tick log, no 1 s display probe, memory card saves on a worker thread (`DOA_MC_SYNC=1` = old behaviour), test registration |
| psxrecomp / external/shared-cores/recomp-image-core | 43ffef557478a3acc402c2f8a9cc76dbda03dbcd | `recomp-image-core_memload.diff`: whole disc image read into RAM at open (`RECOMP_IMAGE_NO_MEMLOAD=1` disables) |
| recomp-ui | 35c9729695cff3cf1ab603a5c89cce93e4cd695e | `recomp-ui_launcher.diff`: launcher wallpaper |

Apply on clean checkouts of those commits, from the repo root:

```
git -C game/DOARecomp/psxrecomp checkout c6d850a17e7e6365840cdf50a30df12861cb8d24
git -C game/DOARecomp/psxrecomp apply --ignore-whitespace ../../../patches/psxrecomp_local.diff
git -C game/DOARecomp/psxrecomp/external/shared-cores/recomp-image-core checkout 43ffef557478a3acc402c2f8a9cc76dbda03dbcd
git -C game/DOARecomp/psxrecomp/external/shared-cores/recomp-image-core apply --ignore-whitespace ../../../../../../patches/recomp-image-core_memload.diff
git -C game/DOARecomp/recomp-ui checkout 35c9729695cff3cf1ab603a5c89cce93e4cd695e
git -C game/DOARecomp/recomp-ui apply --ignore-whitespace ../../../patches/recomp-ui_launcher.diff
```

`decomp/port/patch_psxrecomp.py` (run by `build_recomp.ps1`) reapplies most runtime changes and is idempotent.

These diffs contain psxrecomp code (PolyForm Noncommercial 1.0.0).
