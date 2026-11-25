
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CChunkTex_UnlinkLiveOrAllocNode_ca7ca8(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if ((((uint)DAT_00ca7d30 & 1) == 0) && (piVar5 = DAT_00ca7d30, DAT_00ca7d30 != (int *)0x0))
  goto LAB_006a0196;
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x4008,s___AUCChunkTex___0086a788,0xfffffffe,8);
  if (iVar2 == 0) {
    piVar5 = (int *)0x0;
LAB_006a0145:
    piVar3 = (int *)&DAT_00ca7d2c;
  }
  else {
    piVar3 = (int *)zero_fastcall_two_dwords();
    piVar5 = piVar3;
    if (piVar3 == (int *)0x0) goto LAB_006a0145;
  }
  if (*piVar3 != 0) {
    piVar4 = (int *)Return_LinkField_PlusArg_Or_fffffffe(0xffffffff);
    *piVar4 = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  *piVar3 = (int)DAT_00ca7d2c;
  piVar3[1] = DAT_00ca7d2c[1];
  DAT_00ca7d2c[1] = (int)piVar5;
  _DAT_00ca7cd4 = _DAT_00ca7cd4 + 1;
  DAT_00ca7d2c = piVar3;
LAB_006a0196:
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
  _DAT_00ca7cd4 = _DAT_00ca7cd4 + -1;
  _DAT_00ca7ca8 = _DAT_00ca7ca8 + 1;
  return;
}

