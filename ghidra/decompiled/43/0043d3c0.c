
void __fastcall OsNet_Bucket4_DeleteCritDtor(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_008023b4;
  OsTcp_ConnectionPump_MoveNodeBucket(param_1,4);
  *param_1 = &PTR_FUN_00802344;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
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

