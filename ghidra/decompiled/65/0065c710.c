
void RGN_UnlinkHashAndInvoke(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  iVar4 = FindHashNodeByKey_24(param_1,&DAT_00c5a2c4);
  if (iVar4 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  }
  if (*(int *)(iVar4 + 8) != 0) {
    iVar2 = *(int *)(iVar4 + 4);
    piVar1 = (int *)(iVar4 + 4);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar4 + 8);
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 8);
      *piVar1 = 0;
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    piVar1 = (int *)(iVar4 + 0xc);
    if (*(int *)(iVar4 + 0xc) != 0) {
      piVar5 = (int *)RGN_NextLinkOrMasked(0xffffffff);
      *piVar5 = *piVar1;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 0x10);
      *piVar1 = 0;
      *(undefined4 *)(iVar4 + 0x10) = 0;
    }
  }
  (*(code *)*DAT_00c5a290)(iVar4);
  if (iVar4 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  }
  return;
}

