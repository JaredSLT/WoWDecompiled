
void CChunkLayer_DetachOrAlloc(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if ((((uint)DAT_00ca7d8c & 1) == 0) && (piVar5 = DAT_00ca7d8c, DAT_00ca7d8c != (int *)0x0))
  goto LAB_0069ffe3;
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x1c,s___AUCChunkLayer___0086a55c,0xfffffffe,8);
  if (iVar2 == 0) {
    piVar5 = (int *)0x0;
LAB_0069ff92:
    piVar3 = (int *)&DAT_00ca7d88;
  }
  else {
    piVar3 = (int *)CChunkLayer_ZeroDetachFields();
    piVar5 = piVar3;
    if (piVar3 == (int *)0x0) goto LAB_0069ff92;
  }
  if (*piVar3 != 0) {
    piVar4 = (int *)CChunkLayer_AdjustedLink(0xffffffff);
    *piVar4 = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  *piVar3 = (int)DAT_00ca7d88;
  piVar3[1] = DAT_00ca7d88[1];
  DAT_00ca7d88[1] = (int)piVar5;
  DAT_00ca7cd0 = DAT_00ca7cd0 + 1;
  DAT_00ca7d88 = piVar3;
LAB_0069ffe3:
  iVar2 = *piVar5;
  if (iVar2 != 0) {
    uVar1 = piVar5[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)piVar5 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar2;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  DAT_00ca7cd0 = DAT_00ca7cd0 + -1;
  DAT_00ca7ca4 = DAT_00ca7ca4 + 1;
  return;
}

