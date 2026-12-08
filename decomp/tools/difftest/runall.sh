#!/bin/bash
cd "${DOA_DT:-$HOME/doa}"
NV=150 UPROMO=1 dt/variant.sh asmu DOA2C_UNDEF=asm
NV=150 UPROMO=1 dt/variant.sh asmuc DOA2C_UNDEF=asm DOA2C_UCHAR=1
NV=150 UPROMO=1 dt/variant.sh s42u DOA2C_UNDEF=s42
NV=150 dt/variant.sh base
dt/mkmix.sh dt/v_asmu dt/v_asmuc dt/v_s42u dt/v_base
echo all done
