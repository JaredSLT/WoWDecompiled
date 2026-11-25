
uint __thiscall OsNet_NETCONNECT_Delete(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    param_1 = param_1 + 1;
  }
  else {
    param_1 = (int *)(*param_1 + (int)param_2);
  }
  uVar5 = param_1[1];
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  *param_2 = &PTR_FUN_008022f4;
  if (param_2[5] != 0) {
    SMem3_FreeLockedAlways1(param_2[5],s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x37e,0);
  }
  iVar2 = param_2[2];
  piVar1 = param_2 + 2;
  if (iVar2 != 0) {
    uVar3 = param_2[3];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_2[3];
    *piVar1 = 0;
    param_2[3] = 0;
  }
  SMem3_FreeLockedAlways1(param_2,s___AUNETCONNECT_OsNet___00834c1c,0xfffffffe,0);
  return uVar5;
}

