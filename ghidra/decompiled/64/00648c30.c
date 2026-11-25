
void SFile2_CreateEvent(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(4,s_E__build_buildWoW_Storm_Source_S_00865b94,0x5ce,0);
  if (iVar1 != 0) {
    uVar2 = SSync_CreateAnonEvent(1,0);
    *(undefined4 *)(param_1 + 4) = uVar2;
    return;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

