
void __fastcall GameObject_C_Destroy(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_8;
  
  *param_1 = &PTR_FUN_0080c330;
  if (param_1[0x85] == 0) {
    DBCache_GameObjectStats_C_CancelCallback(*(undefined4 *)(param_1[2] + 0xc),GameObject_C_BindQueriedTemplate,param_1);
  }
  if ((undefined4 *)param_1[0x84] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x84])(1);
  }
  iVar1 = param_1[0x82];
  piVar5 = param_1 + 0x82;
  if (iVar1 != 0) {
    uVar2 = param_1[0x83];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(undefined4 *)(*piVar5 + 4) = param_1[0x83];
    *piVar5 = 0;
    param_1[0x83] = 0;
  }
  local_8 = 0x14;
  piVar5 = param_1 + 0x83;
  do {
    piVar4 = piVar5 + -3;
    while ((piVar3 = (int *)piVar5[-2], ((uint)piVar3 & 1) == 0 && (piVar3 != (int *)0x0))) {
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
    iVar1 = *piVar4;
    if (iVar1 != 0) {
      uVar2 = piVar5[-2];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar3 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar3 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar3 = iVar1;
      *(int *)(*piVar4 + 4) = piVar5[-2];
      *piVar4 = 0;
      piVar5[-2] = 0;
    }
    local_8 = local_8 + -1;
    piVar5 = piVar4;
  } while (local_8 != 0);
  UnitVis_DtorClearModelsMissilesLinks();
  return;
}

