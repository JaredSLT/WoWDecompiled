
void __fastcall OsNet_NETCONNECT_Destroy(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_008022f4;
  if (param_1[5] != 0) {
    SMem3_FreeLockedAlways1(param_1[5],s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x37e,0);
  }
  piVar1 = param_1 + 2;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = param_1[3];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[3];
    *piVar1 = 0;
    param_1[3] = 0;
  }
  return;
}

