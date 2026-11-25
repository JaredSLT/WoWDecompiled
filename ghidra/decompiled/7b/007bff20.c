
undefined4 __thiscall cmemblock_ResizeSlotAndMaybeFill(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined3 uVar5;
  undefined3 extraout_var;
  int iVar6;
  undefined4 uVar7;
  
  iVar6 = *(int *)(param_1 + 0x10);
  if (param_2 != iVar6) {
    iVar6 = *(int *)(param_1 + 8) - iVar6;
    iVar1 = iVar6 + param_2;
    uVar7 = 8;
    if (*(int *)(param_1 + 4) == -1) {
      uVar2 = cmemblock_SourceLine362(8);
      uVar3 = cmemblock_SourceFile(uVar2);
      iVar4 = SMem3_AllocThenZeroIfFlag8(iVar1,uVar3,uVar2,uVar7);
    }
    else {
      uVar2 = cmemblock_SourceLine362();
      uVar3 = cmemblock_SourceFile(uVar2);
      iVar4 = SMem3_ReallocCopyZeroTail(*(undefined4 *)(param_1 + 4),iVar1,uVar3,uVar2,uVar7);
    }
    *(int *)(param_1 + 4) = iVar4;
    iVar6 = iVar4 + iVar6;
    *(int *)(param_1 + 8) = iVar1;
    *(int *)(param_1 + 0xc) = iVar6;
    *(int *)(param_1 + 0x10) = param_2;
  }
  uVar5 = (undefined3)((uint)iVar6 >> 8);
  if (param_3 == '\0') {
    ByteFill_ShortFallOrAlignMiddle(*(undefined4 *)(param_1 + 0x10));
    uVar5 = extraout_var;
  }
  return CONCAT31(uVar5,1);
}

