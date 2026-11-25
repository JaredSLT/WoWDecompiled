
void __fastcall
SComp_Bzip2Compress9(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined1 local_104 [256];
  
  iVar1 = BZ2_CompressInitThenRun(param_1,param_2,param_3,param_4,9,0,0);
  if (iVar1 == -8) {
    *param_2 = param_4;
    *param_5 = 0;
    return;
  }
  if (iVar1 != 0) {
    SStr_PrintfVaStack(local_104,0x100,s_bzip2Compress__d_00866b84,iVar1);
    Error_ShowCrashDialog(0x85100083,s_<unknown>_00866b78,0xfffffffc,local_104,0,1);
  }
  *param_5 = 0;
  return;
}

