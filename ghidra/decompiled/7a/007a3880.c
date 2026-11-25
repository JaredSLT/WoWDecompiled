
uint __fastcall CSimpleHyperlinkedFrame_Acquire(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  if (((*(uint *)(param_1 + 0x31c) & 1) == 0) && (*(uint *)(param_1 + 0x31c) != 0)) {
    uVar3 = *(uint *)(param_1 + 0x31c);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)(*(int *)(param_1 + 0x314) + uVar3);
    }
    else {
      uVar3 = 0;
      piVar4 = (int *)(param_1 + 0x318);
    }
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      uVar1 = piVar4[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    return uVar3;
  }
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x4ec,s_E__build_buildWoW_ENGINE_Source__0087cdb8,0x7e,0);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = CSimpleHyperlinkButton_Construct(param_1);
  return uVar3;
}

