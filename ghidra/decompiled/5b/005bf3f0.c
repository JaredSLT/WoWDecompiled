
int * CGxuLight_AllocOrRelink(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = DAT_00c2a664;
  if (((((uint)DAT_00c2a664 & 1) == 0) && (DAT_00c2a664 != (int *)0x0)) &&
     (DAT_00c2a664 != (int *)0x0)) {
    iVar1 = *DAT_00c2a664;
    if (iVar1 != 0) {
      uVar2 = DAT_00c2a664[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar4 = (int *)((int)DAT_00c2a664 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar4 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar4 = iVar1;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    if (*piVar3 != 0) {
      piVar4 = (int *)CGxuLight_DecodeLink(0xffffffff);
      *piVar4 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    *piVar3 = (int)DAT_00c2a6e0;
    piVar3[1] = *(int *)((int)DAT_00c2a6e0 + 4);
    *(int **)((int)DAT_00c2a6e0 + 4) = piVar3;
    DAT_00c2a6e0 = piVar3;
    if (piVar3 != (int *)0xfffffff8) {
      CGxuLight_ResetFields();
    }
    return piVar3;
  }
  piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x5c,s___AUCGxuLight___0085f478,0xfffffffe,8);
  if (piVar3 != (int *)0x0) {
    *piVar3 = 0;
    piVar3[1] = 0;
    CGxuLight_ResetFields();
    piVar3[0x13] = 0;
    CGxuLight_InitSentinelLinks();
    CGxuLight_SpliceNode(piVar3,2,0);
    return piVar3;
  }
  CGxuLight_SpliceNode(0,2,0);
  return (int *)0x0;
}

