
int __thiscall LCD_BitmapTree_InsertBalance(int *param_1,uint *param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  
  puVar1 = (uint *)*param_3;
  if (puVar1 == (uint *)0x0) {
    *param_3 = (int)param_2;
    if (param_2 == (uint *)0x0) {
      piVar6 = param_1 + 1;
    }
    else {
      piVar6 = (int *)(*param_1 + (int)param_2);
    }
    if (*piVar6 != 0) {
      piVar4 = (int *)LCD_BitmapList_ResolveLink(0xffffffff);
      *piVar4 = *piVar6;
      *(int *)(*piVar6 + 4) = piVar6[1];
      *piVar6 = 0;
      piVar6[1] = 0;
    }
    iVar7 = param_1[1];
    *piVar6 = iVar7;
    piVar6[1] = *(int *)(iVar7 + 4);
    *(uint **)(iVar7 + 4) = param_2;
    param_1[1] = (int)piVar6;
    return 1;
  }
  if ((*param_2 == *puVar1) || (iVar7 = (-(uint)(*param_2 < *puVar1) & 0xfffffffe) + 1, iVar7 == 0))
  {
    return 0;
  }
  iVar5 = LCD_BitmapTree_InsertBalance(param_2,puVar1 + (-1 < iVar7) + 1);
  *(int *)(*param_3 + 0xc) = *(int *)(*param_3 + 0xc) + iVar5 * iVar7;
  if (iVar5 != 0) {
    iVar7 = *param_3;
    iVar5 = *(int *)(iVar7 + 0xc);
    if (iVar5 != 0) {
      if (iVar5 < -1) {
        if (*(int *)(*(int *)(iVar7 + 4) + 0xc) == 1) {
          iVar5 = *(int *)(iVar7 + 4);
          iVar2 = *(int *)(*(int *)(iVar7 + 4) + 8);
          *param_3 = iVar2;
          *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar2 + 8);
          *(int *)(*param_3 + 8) = iVar7;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(*param_3 + 4);
          *(int *)(*param_3 + 4) = iVar5;
          uVar3 = *(uint *)(*param_3 + 0xc);
          *(uint *)(*(int *)(*param_3 + 4) + 0xc) = -(uVar3 & ((int)uVar3 < 1) - 1);
          uVar3 = *(uint *)(*param_3 + 0xc);
          *(uint *)(*(int *)(*param_3 + 8) + 0xc) = -(uVar3 & (-1 < (int)uVar3) - 1);
          *(undefined4 *)(*param_3 + 0xc) = 0;
          return 0;
        }
        uVar8 = 1;
      }
      else {
        if (iVar5 < 2) {
          return 1;
        }
        uVar8 = 0;
        if (*(int *)(*(int *)(iVar7 + 8) + 0xc) == -1) {
          iVar7 = LCD_SplayRotateTwice(param_3,0);
          return 1 - iVar7;
        }
      }
      iVar7 = LCD_SplayRotateOnce(param_3,uVar8);
      return 1 - iVar7;
    }
  }
  return 0;
}

