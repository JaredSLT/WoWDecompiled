
uint __thiscall RGN_AllocNodeRelink(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(0x60,s___AURGN___00866ac4,0xfffffffe,8);
    if (uVar2 != 0) {
      *(undefined4 *)(uVar2 + 4) = 0;
      *(undefined4 *)(uVar2 + 8) = 0;
      *(undefined4 *)(uVar2 + 0xc) = 0;
      *(undefined4 *)(uVar2 + 0x10) = 0;
      *(undefined4 *)(uVar2 + 0x18) = 0;
      *(undefined4 *)(uVar2 + 0x1c) = 0;
      *(undefined4 *)(uVar2 + 0x20) = 0;
      *(undefined4 *)(uVar2 + 0x24) = 0;
      RGN_AllocNodeRelink_ClearFour0();
      RGN_AllocNodeRelink_ClearFour1();
      RGN_UnlinkThenRelink(uVar2,1,0);
      return uVar2;
    }
    RGN_UnlinkThenRelink(0,1,0);
    return 0;
  }
  piVar3 = (int *)(*param_2 + uVar2);
  iVar5 = *piVar3;
  if (iVar5 != 0) {
    uVar1 = piVar3[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar5 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar5;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  piVar4 = param_2 + 1;
  *piVar3 = (int)piVar4;
  piVar3[1] = param_2[2];
  uVar1 = param_2[2];
  iVar5 = *param_2;
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar5 < 0) {
      iVar5 = (int)piVar4 - *(int *)(*piVar4 + 4);
    }
    *(int **)(uVar1 + iVar5) = piVar3;
    param_2[2] = uVar2;
    return uVar2;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar3;
  param_2[2] = uVar2;
  return uVar2;
}

