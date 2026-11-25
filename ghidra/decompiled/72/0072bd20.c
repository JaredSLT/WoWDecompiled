
int LCD_BitmapTree_RemoveBalance(uint param_1,int *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  piVar4 = param_2;
  puVar1 = (uint *)*param_2;
  if (puVar1 == (uint *)0x0) {
    *param_3 = 0;
    return 0;
  }
  if (param_4 == -1) {
    uVar7 = -(uint)(puVar1[1] != 0);
  }
  else if (param_4 == 0) {
    if (param_1 == *puVar1) {
      uVar7 = 0;
    }
    else {
      uVar7 = (-(uint)(param_1 < *puVar1) & 0xfffffffe) + 1;
    }
  }
  else {
    uVar7 = 0;
    if (param_4 == 1) {
      uVar7 = (uint)(puVar1[2] != 0);
    }
  }
  param_2 = (int *)0x0;
  if (uVar7 == 0) {
    iVar5 = *piVar4;
    if (*(int *)(iVar5 + 4) == 0) {
      if (*(int *)(iVar5 + 8) == 0) {
        *piVar4 = 0;
        *param_3 = 1;
        *(undefined4 *)(iVar5 + 0xc) = 0;
        return iVar5;
      }
    }
    else if (*(int *)(iVar5 + 8) != 0) {
      iVar6 = LCD_BitmapTree_RemoveBalance(param_1,(undefined4 *)(iVar5 + 8),&param_2,0xffffffff);
      *piVar4 = iVar6;
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(*piVar4 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar5 + 4) = 0;
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      goto LAB_0072be32;
    }
    *piVar4 = *(int *)(iVar5 + 4 + (uint)(*(int *)(iVar5 + 8) != 0) * 4);
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *param_3 = 1;
    return iVar5;
  }
  iVar5 = LCD_BitmapTree_RemoveBalance(param_1,*piVar4 + 4 + (uint)(-1 < (int)uVar7) * 4,param_3,param_4);
  if (iVar5 == 0) {
    return 0;
  }
  param_2 = (int *)(*param_3 * uVar7);
LAB_0072be32:
  *(int *)(*piVar4 + 0xc) = *(int *)(*piVar4 + 0xc) - (int)param_2;
  if (param_2 == (int *)0x0) {
    *param_3 = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    return iVar5;
  }
  iVar6 = *piVar4;
  iVar2 = *(int *)(iVar6 + 0xc);
  if (iVar2 == 0) {
    *param_3 = 1;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    return iVar5;
  }
  if (iVar2 < -1) {
    iVar2 = *(int *)(iVar6 + 4);
    if (*(int *)(*(int *)(iVar6 + 4) + 0xc) == 1) {
      iVar3 = *(int *)(*(int *)(iVar6 + 4) + 8);
      *piVar4 = iVar3;
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar3 + 8);
      *(int *)(*piVar4 + 8) = iVar6;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(*piVar4 + 4);
      *(int *)(*piVar4 + 4) = iVar2;
      uVar7 = *(uint *)(*piVar4 + 0xc);
      *(uint *)(*(int *)(*piVar4 + 4) + 0xc) = -(uVar7 & ((int)uVar7 < 1) - 1);
      uVar7 = *(uint *)(*piVar4 + 0xc);
      *(uint *)(*(int *)(*piVar4 + 8) + 0xc) = -(uVar7 & (-1 < (int)uVar7) - 1);
      *(undefined4 *)(*piVar4 + 0xc) = 0;
      *param_3 = 1;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      return iVar5;
    }
    iVar2 = *(int *)(iVar2 + 0xc);
    iVar3 = *(int *)(iVar6 + 4);
    *piVar4 = iVar3;
    *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar3 + 8);
    *(int *)(*piVar4 + 8) = iVar6;
    *(int *)(*piVar4 + 0xc) = *(int *)(*piVar4 + 0xc) + 1;
    *(int *)(iVar6 + 0xc) = -*(int *)(*piVar4 + 0xc);
    *param_3 = (uint)(iVar2 != 0);
    *(undefined4 *)(iVar5 + 0xc) = 0;
    return iVar5;
  }
  if (iVar2 < 2) {
    *param_3 = 0;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    return iVar5;
  }
  if (*(int *)(*(int *)(iVar6 + 8) + 0xc) == -1) {
    iVar2 = *(int *)(*(int *)(iVar6 + 8) + 4);
    iVar3 = *(int *)(*piVar4 + 8);
    *piVar4 = iVar2;
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar2 + 4);
    *(int *)(*piVar4 + 4) = iVar6;
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(*piVar4 + 8);
    *(int *)(*piVar4 + 8) = iVar3;
    uVar7 = *(uint *)(*piVar4 + 0xc);
    *(uint *)(*(int *)(*piVar4 + 4) + 0xc) = -(uVar7 & ((int)uVar7 < 1) - 1);
    uVar7 = *(uint *)(*piVar4 + 0xc);
    *(uint *)(*(int *)(*piVar4 + 8) + 0xc) = -(uVar7 & (-1 < (int)uVar7) - 1);
    *(undefined4 *)(*piVar4 + 0xc) = 0;
    *param_3 = 1;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    return iVar5;
  }
  uVar7 = LCD_SplayRotateOnce(piVar4,0);
  *param_3 = uVar7;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  return iVar5;
}

