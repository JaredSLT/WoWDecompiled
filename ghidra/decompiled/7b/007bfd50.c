
undefined4 * __thiscall cmemblock_CtorCopySpan_BufSpan(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *param_1 = &PTR_FUN_0081d984;
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0x10);
  uVar3 = cmemblock_SourceLine362();
  uVar4 = cmemblock_SourceFile(uVar3);
  cmemblock_ReallocSpan_OrMinus1(*(undefined4 *)(param_2 + 0x10),iVar1 - iVar2,uVar4,uVar3);
  if (param_1[1] != 0) {
    BufSpan_CopyMinField08(param_2);
  }
  return param_1;
}

