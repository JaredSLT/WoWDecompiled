
/* re-data.md: named as code in this sentence */

void HText_FormatBufGuardIndexLt4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_104 [255];
  undefined1 local_5;
  
  Crt_vsnprintf(local_104,0x100,param_3,param_4);
  local_5 = 0;
  GuardNonNullIndexLt4(param_2);
  return;
}

