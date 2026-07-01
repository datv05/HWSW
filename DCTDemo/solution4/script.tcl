############################################################
## This file is generated automatically by Vivado HLS.
## Please DO NOT edit it.
## Copyright (C) 1986-2019 Xilinx, Inc. All Rights Reserved.
############################################################
open_project DCTDemo
set_top dct
add_files DCTDemo/code.cpp
add_files DCTDemo/dct.h
add_files DCTDemo/matrix.hex
add_files -tb DCTDemo/TB.cpp
open_solution "solution4"
set_part {xc7k70tfbv676-1}
create_clock -period 10 -name default
source "./DCTDemo/solution4/directives.tcl"
csim_design
csynth_design
cosim_design -wave_debug -trace_level all -tool xsim
export_design -format ip_catalog
