
void __thiscall LCD_MANAGER_AllocNode(int *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_39;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(param_3 + 0x7c,s___AUMANAGER___00874488,0xfffffffe,param_4 | 8);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
    piVar2[1] = 0;
    local_8 = 1;
    LCDWidget_CtorGfxVtable();
  }
  if (param_2 != 0) {
    piVar3 = piVar2;
    if (piVar2 == (int *)0x0) {
      piVar3 = param_1 + 1;
    }
    iVar6 = *piVar3;
    if (iVar6 != 0) {
      uVar1 = piVar3[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar6 + 4)));
      }
      else {
        piVar4 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar4 = iVar6;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    piVar4 = param_1 + 1;
    if (param_2 != 1) {
      iVar6 = *piVar4;
      *piVar3 = iVar6;
      piVar3[1] = *(int *)(iVar6 + 4);
      *(int **)(iVar6 + 4) = piVar2;
      *piVar4 = (int)piVar3;
      ExceptionList = local_10;
      return;
    }
    *piVar3 = (int)piVar4;
    piVar3[1] = param_1[2];
    uVar1 = param_1[2];
    iVar6 = *param_1;
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      if (iVar6 < 0) {
        iVar6 = (int)piVar4 - *(int *)(*piVar4 + 4);
      }
      puVar5 = (undefined4 *)(uVar1 + iVar6);
    }
    else {
      puVar5 = (undefined4 *)(uVar1 & 0xfffffffe);
    }
    *puVar5 = piVar3;
    param_1[2] = (int)piVar2;
  }
  ExceptionList = local_10;
  return;
}

