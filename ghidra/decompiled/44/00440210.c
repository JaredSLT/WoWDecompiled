
void __fastcall OsNet_Destroy_PAX_DeleteEightCrits(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar4;
  int *piVar5;
  int local_c;
  int *local_8;
  
  *param_1 = &PTR_FUN_00802544;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x49);
  iVar3 = 8;
  do {
    lpCriticalSection = lpCriticalSection + -1;
    DeleteCriticalSection(lpCriticalSection);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_8 = param_1 + 0x19;
  local_c = 8;
  piVar4 = param_1 + 0x1a;
  do {
    local_8 = local_8 + -3;
    piVar5 = piVar4 + -3;
    while ((uVar1 = piVar4[-2], (uVar1 & 1) == 0 && (uVar1 != 0))) {
      iVar3 = *(int *)(*local_8 + uVar1);
      piVar2 = (int *)(*local_8 + uVar1);
      if (iVar3 != 0) {
        uVar1 = piVar2[1];
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          *(int *)((int)piVar2 + (uVar1 - *(int *)(iVar3 + 4))) = iVar3;
          *(int *)(*piVar2 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
        }
        else {
          *(int *)(uVar1 & 0xfffffffe) = iVar3;
          *(int *)(*piVar2 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
        }
      }
    }
    iVar3 = *piVar5;
    if (iVar3 != 0) {
      uVar1 = piVar4[-2];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar2 = (int *)((int)piVar5 + (uVar1 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar2 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar2 = iVar3;
      *(int *)(*piVar5 + 4) = piVar4[-2];
      *piVar5 = 0;
      piVar4[-2] = 0;
    }
    local_c = local_c + -1;
    piVar4 = piVar5;
  } while (local_c != 0);
  return;
}

