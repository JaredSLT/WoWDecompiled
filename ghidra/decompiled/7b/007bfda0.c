
int __thiscall cmemblock_AssignFreeThenCopySpan(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  cmemblock_FreeLockedUnlessMinus1();
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0x10);
  uVar3 = cmemblock_SourceLine362();
  uVar4 = cmemblock_SourceFile(uVar3);
  cmemblock_ReallocSpan_OrMinus1(*(undefined4 *)(param_2 + 0x10),iVar1 - iVar2,uVar4,uVar3);
  if (*(int *)(param_1 + 4) != 0) {
    BufSpan_CopyMinField08(param_2);
  }
  return param_1;
}

