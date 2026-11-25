
uint __thiscall CLightList_Alloc24AndLink(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(0x24,s___AUCLightList___0085f428,0xfffffffe,8);
    if (uVar2 == 0) {
      uVar2 = 0;
    }
    else {
      *(undefined4 *)(uVar2 + 4) = 0;
      *(undefined4 *)(uVar2 + 8) = 0;
      *(undefined4 *)(uVar2 + 0xc) = 0;
      *(undefined4 *)(uVar2 + 0x10) = 0;
      *(undefined4 *)(uVar2 + 0x14) = 0;
      CLightList_InitNodeSelfLink();
      *(undefined4 *)(uVar2 + 0x18) = 0x14;
      CLightList_InitLinkSelfSentinel();
    }
    piVar3 = (int *)CLightList_PtrPlusOffsetOrNext(uVar2);
    if (*piVar3 != 0) {
      CLightList_UnlinkNode();
    }
    *piVar3 = (int)(param_2 + 1);
    piVar3[1] = param_2[2];
    puVar4 = (undefined4 *)CLightList_LinkNextOrMasked(*param_2);
    *puVar4 = piVar3;
    param_2[2] = uVar2;
    return uVar2;
  }
  piVar3 = (int *)(*param_2 + uVar2);
  if (*(int *)(*param_2 + uVar2) != 0) {
    piVar5 = (int *)CLightList_LinkNextOrMasked(0xffffffff);
    *piVar5 = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  piVar5 = param_2 + 1;
  *piVar3 = (int)piVar5;
  piVar3[1] = param_2[2];
  uVar1 = param_2[2];
  iVar6 = *param_2;
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar6 < 0) {
      iVar6 = (int)piVar5 - *(int *)(*piVar5 + 4);
    }
    *(int **)(uVar1 + iVar6) = piVar3;
    param_2[2] = uVar2;
    return uVar2;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar3;
  param_2[2] = uVar2;
  return uVar2;
}

