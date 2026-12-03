
void __fastcall LCD_MANAGER_Destroy(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = crt_inconsistency_2_2_34;
  local_10 = ExceptionList;
  local_14 = *(uint *)(param_1 + 0xe4);
  local_8 = 1;
  if (((local_14 & 1) != 0) || (ExceptionList = &local_10, local_14 == 0)) {
    local_14 = 0;
    ExceptionList = &local_10;
  }
  for (; ((local_14 & 1) == 0 && (local_14 != 0)); local_14 = *(uint *)(local_14 + 4)) {
    (**(code **)(*(int *)(local_14 + 8) + 8))();
    uVar5 = *(uint *)(local_14 + 0x44);
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    for (; ((uVar5 & 1) == 0 && (uVar5 != 0)); uVar5 = *(uint *)(uVar5 + 4)) {
      if (*(undefined4 **)(uVar5 + 8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(uVar5 + 8))(1);
      }
    }
    while ((uVar5 = *(uint *)(local_14 + 0x44), (uVar5 & 1) == 0 && (uVar5 != 0))) {
      LCD_MANAGER_UnlinkNodeEarly();
      SMem3_FreeLockedAlways1(uVar5,s___AUBASE___008744a0,0xfffffffe,0);
    }
  }
  while (((uVar5 = *(uint *)(param_1 + 0xe4), (uVar5 & 1) == 0 && (uVar5 != 0)) && (uVar5 != 0))) {
    local_8._0_1_ = 2;
    LCDGfx_DestroyWithFramebuffer();
    local_8 = CONCAT31(local_8._1_3_,1);
    LCD_MANAGER_UnlinkNodeLate();
    SMem3_FreeLockedAlways1(uVar5,s___AUMANAGER___00874488,0xfffffffe,0);
  }
  (**(code **)(*(int *)(param_1 + 0xc) + 8))();
  local_8 = CONCAT31(local_8._1_3_,3);
  piVar1 = (int *)(param_1 + 0xe0);
  while ((piVar4 = *(int **)(param_1 + 0xe4), ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    if (*piVar4 != 0) {
      piVar3 = (int *)LCD_MANAGER_ResolveLink(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar5 = *(uint *)(param_1 + 0xe4);
    if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar5 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar5 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0xe4);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  local_8 = 0xffffffff;
  LCDGfx_SetVtable127c8AndDestroy();
  ExceptionList = local_10;
  return;
}

