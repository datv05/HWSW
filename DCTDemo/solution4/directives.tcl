############################################################
## This file is generated automatically by Vivado HLS.
## Please DO NOT edit it.
## Copyright (C) 1986-2019 Xilinx, Inc. All Rights Reserved.
############################################################
set_directive_pipeline "dct/DCT_COL_1"
set_directive_pipeline "dct/DCT_COL_2"
set_directive_unroll -factor 8 "dct/DCT_MAC_2"
set_directive_unroll -factor 8 "dct/DCT_MAC_1"
set_directive_array_reshape -type complete -dim 2 "dct" C
set_directive_array_reshape -type complete -dim 1 "dct" input
set_directive_array_reshape -type complete -dim 2 "dct" temp
