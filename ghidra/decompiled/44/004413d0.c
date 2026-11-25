
void __fastcall OsTcp_ConnectionPump_StepLock10(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  param_1[1] = param_1[2];
  if (param_1[2] == 0) {
    iVar1 = param_1[4];
    iVar3 = *param_1;
    iVar2 = iVar1;
    do {
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x10 + iVar2 * 0x18));
      param_1[4] = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)(*param_1 + 0x10));
      iVar2 = param_1[4];
      iVar3 = *param_1;
      uVar4 = *(uint *)(iVar3 + iVar2 * 0xc + 0xc);
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = 0;
      }
      param_1[1] = uVar4;
    } while ((uVar4 == 0) && (iVar2 != iVar1));
  }
  if (param_1[1] != 0) {
    uVar4 = *(uint *)(*(int *)(*param_1 + 4 + param_1[4] * 0xc) + param_1[1] + 4);
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    param_1[2] = uVar4;
  }
  return;
}

