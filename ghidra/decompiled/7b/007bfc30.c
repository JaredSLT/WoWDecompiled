
void __thiscall
cmemblock_ReallocSpan_OrMinus1(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  RetPop4_43(param_4);
  RetPop4_44(param_5);
  cmemblock_FreeLockedUnlessMinus1();
  uVar2 = cmemblock_SourceLine362();
  uVar3 = cmemblock_SourceFile();
  iVar1 = param_2 + param_3;
  if (iVar1 == 0) {
    iVar4 = -1;
  }
  else {
    iVar4 = SMem3_AllocThenZeroIfFlag8(iVar1,uVar3,uVar2,8);
  }
  *(int *)(param_1 + 4) = iVar4;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0x10) = param_2;
  *(int *)(param_1 + 0xc) = iVar4 + param_3;
  return;
}

