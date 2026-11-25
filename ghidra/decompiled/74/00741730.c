
void Fload_Trandisp1_Then43783(undefined4 param_1,undefined4 param_2)

{
  __fload(param_1,param_2);
  __trandisp1();
  crt_ctrandisp_RaiseFpuExcept();
  return;
}

