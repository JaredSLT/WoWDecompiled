
void __fastcall OsTcp_ConnectionPump_StepRing8(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  param_1[1] = param_1[2];
  if (param_1[2] == 0) {
    iVar1 = param_1[4];
    iVar4 = *param_1;
    iVar2 = iVar1;
    do {
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar4 + 100 + iVar2 * 0x18));
      uVar3 = param_1[4] + 1U & 7;
      param_1[4] = uVar3;
      EnterCriticalSection((LPCRITICAL_SECTION)(*param_1 + 100 + uVar3 * 0x18));
      iVar2 = param_1[4];
      iVar4 = *param_1;
      uVar3 = *(uint *)(iVar4 + iVar2 * 0xc + 0xc);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      param_1[1] = uVar3;
    } while ((uVar3 == 0) && (iVar2 != iVar1));
  }
  if (param_1[1] != 0) {
    uVar3 = *(uint *)(*(int *)(*param_1 + 4 + param_1[4] * 0xc) + param_1[1] + 4);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    param_1[2] = uVar3;
  }
  return;
}

