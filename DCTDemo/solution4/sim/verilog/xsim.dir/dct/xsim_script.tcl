set_param project.enableReportConfiguration 0
load_feature core
current_fileset
xsim {dct} -view {{dct_dataflow_ana.wcfg}} -tclbatch {dct.tcl} -protoinst {dct.protoinst}
