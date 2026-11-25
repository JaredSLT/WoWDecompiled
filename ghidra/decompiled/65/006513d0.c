
undefined4 __thiscall SFile_ReadSectors_RetryOrCrash(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_3;
  iVar2 = SFile_ReadSectors(param_2,param_3,&param_3,0);
  if (iVar2 != 0) {
    return param_3;
  }
  iVar2 = SFile_ReadSectors(param_2,uVar1,&param_3,1);
  if (iVar2 != 0) {
    return param_3;
  }
  if (DAT_00c53f18 == 0) {
    Error_ShowCrashDialog(0x85100083,*(int *)(param_1 + 0x130) + 0x3c,0xfffffffc,0,0,1);
  }
  return 0;
}

