
void __fastcall LCD_BASE_Destroy(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = crt_inconsistency_2_2_42;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_008128e8;
  uVar5 = param_1[0xf];
  local_8 = 1;
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  for (; ((uVar5 & 1) == 0 && (uVar5 != 0)); uVar5 = *(uint *)(uVar5 + 4)) {
    if (*(undefined4 **)(uVar5 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(uVar5 + 8))(1);
    }
  }
  while (((uVar5 = param_1[0xf], (uVar5 & 1) == 0 && (uVar5 != 0)) && (uVar5 != 0))) {
    local_8._0_1_ = 2;
    LCD_BASE_UnlinkOnDestroy();
    local_8 = CONCAT31(local_8._1_3_,1);
    LCD_BASE_UnlinkOnDestroy();
    SMem3_FreeLockedAlways1(uVar5,s___AUBASE___008744a0,0xfffffffe,0);
  }
  piVar1 = param_1 + 0xe;
  while ((piVar3 = (int *)param_1[0xf], ((uint)piVar3 & 1) == 0 && (piVar3 != (int *)0x0))) {
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      uVar5 = piVar3[1];
      if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
        piVar4 = (int *)((int)piVar3 + (uVar5 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar5 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar5 = param_1[0xf];
    if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
      piVar3 = (int *)((int)piVar1 + (uVar5 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar3 = (int *)(uVar5 & 0xfffffffe);
    }
    *piVar3 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0xf];
    *piVar1 = 0;
    param_1[0xf] = 0;
  }
  local_8 = 0xffffffff;
  LCDWidget_ResetVtable();
  ExceptionList = local_10;
  return;
}

