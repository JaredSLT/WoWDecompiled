
void __fastcall CGxuLight_DrainField58_RelinkC2a660(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  DAT_0085f3e4 = 1;
  iVar1 = *param_1;
  if (iVar1 != 0) {
    uVar5 = param_1[1];
    if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
      piVar4 = (int *)((int)param_1 + (uVar5 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar5 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  uVar5 = param_1[0x16];
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
    uVar2 = *(uint *)(param_1[0x14] + 4 + uVar5);
    piVar4 = (int *)(uVar5 + 0xc);
    if (*(int *)(uVar5 + 0xc) != 0) {
      piVar3 = (int *)CGxuLight_LinkNextMasked(0xffffffff);
      *piVar3 = *piVar4;
      *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(uVar5 + 0x10);
      *piVar4 = 0;
      *(undefined4 *)(uVar5 + 0x10) = 0;
    }
    piVar4 = (int *)(uVar5 + 0x14);
    if (*(int *)(uVar5 + 0x14) != 0) {
      piVar3 = (int *)CGxuLight_LinkNextMasked(0xffffffff);
      *piVar3 = *piVar4;
      *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(uVar5 + 0x18);
      *piVar4 = 0;
      *(undefined4 *)(uVar5 + 0x18) = 0;
    }
    if ((*(byte *)(param_1 + 2) & 2) != 0) {
      iVar1 = *(int *)(uVar5 + 4);
      if (((*(uint *)(iVar1 + 0x20) & 1) == 0) && (*(uint *)(iVar1 + 0x20) != 0)) {
        UnlinkTwoNodes_IfField8(iVar1);
        (*(code *)*DAT_00c2a66c)(iVar1);
      }
    }
    SpliceRelNode_BeforeOff_OrHeadIf1(uVar5,2,0);
    uVar5 = uVar2;
  }
  if (*param_1 != 0) {
    piVar4 = (int *)CGxuLight_DecodeLink(0xffffffff);
    *piVar4 = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  *param_1 = (int)DAT_00c2a660;
  param_1[1] = *(int *)((int)DAT_00c2a660 + 4);
  *(int **)((int)DAT_00c2a660 + 4) = param_1;
  DAT_00c2a660 = param_1;
  return;
}

