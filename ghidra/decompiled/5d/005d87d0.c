
void __fastcall ItemAttach_DtorCancelStatsUnlink42(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int local_8;
  int *piVar5;
  
  *param_1 = &PTR_FUN_0080ada8;
  param_1[0x44] = &PTR_FUN_0080ada0;
  if ((*(byte *)(param_1 + 0xc5) & 2) == 0) {
    ItemStats_CancelCallback(*(undefined4 *)(param_1[2] + 0xc),Item_C_OnCacheReady,param_1);
  }
  local_8 = 0x2a;
  piVar4 = param_1 + 0xc6;
  do {
    piVar5 = piVar4 + -3;
    while ((piVar3 = (int *)piVar4[-2], ((uint)piVar3 & 1) == 0 && (piVar3 != (int *)0x0))) {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        uVar2 = piVar3[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
          *(int *)(*piVar3 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
        }
        else {
          *(int *)(uVar2 & 0xfffffffe) = iVar1;
          *(int *)(*piVar3 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
        }
      }
    }
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      uVar2 = piVar4[-2];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar3 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar3 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar3 = iVar1;
      *(int *)(*piVar5 + 4) = piVar4[-2];
      *piVar5 = 0;
      piVar4[-2] = 0;
    }
    local_8 = local_8 + -1;
    piVar4 = piVar5;
  } while (local_8 != 0);
  UnitVis_DtorClearModelsMissilesLinks();
  return;
}

