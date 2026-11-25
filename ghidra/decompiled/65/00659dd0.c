
void __fastcall
CDebugSCritSect_LogAndZeroLink(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,param_4,param_5,param_1,param_2);
  if (param_3 == 0) {
    *param_1 = 0;
    return;
  }
  *(undefined4 *)(param_3 + 8) = 0;
  return;
}

