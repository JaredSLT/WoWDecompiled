
undefined4 * __thiscall OsNet_NETCONN_DeletingDtor(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_00802344;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  iVar2 = param_1[2];
  piVar1 = param_1 + 2;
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
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

