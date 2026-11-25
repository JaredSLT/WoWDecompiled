
undefined4 __fastcall SFile_ReadSectorCache1a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x19c) == param_2) {
    return *(undefined4 *)(param_1 + 0x1a0);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x130) + 0x27c);
  if ((*(uint *)(param_1 + 0x13c) < (uint)(iVar1 + param_2)) &&
     ((*(uint *)(param_1 + 0x140) & 0xff00) == 0)) {
    iVar1 = *(uint *)(param_1 + 0x13c) - param_2;
  }
  *(int *)(param_1 + 0x19c) = param_2;
  uVar2 = SFile_ReadSectors_RetryOrCrash(*(undefined4 *)(param_1 + 0x198),iVar1);
  *(undefined4 *)(param_1 + 0x1a0) = uVar2;
  return uVar2;
}

