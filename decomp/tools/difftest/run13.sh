#!/bin/bash
cd "${DOA_DT:-$HOME/doa}"
export OUT=out_new TIER=gte/tier_new.tsv NV=80 DT_STRICT=1 DT_EXTRA=tree/port/build/tier4.tsv CAPS=dt/cap6.bin,dt/cap4.bin,dt/cap5.bin,dt/cap3.bin,dt/cap.bin,dt/cap2.bin
export DT_ONLY=$(cut -f2 gte/tier_new.tsv | paste -sd,)
UPROMO=1 dt/variant2.sh n_asmu DOA2C_UNDEF=asm
UPROMO=1 dt/variant2.sh n_asmuc DOA2C_UNDEF=asm DOA2C_UCHAR=1
UPROMO=1 dt/variant2.sh n_s42u DOA2C_UNDEF=s42
dt/variant2.sh n_base
echo all done
