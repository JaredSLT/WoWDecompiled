
void __fastcall luaG_traceexec(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  if ((4 < *(byte *)(param_1 + 0x30)) && (*(int *)(param_1 + 0x38) == 0)) {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
    luaD_callhook(0xffffffff);
    return;
  }
  if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0x14);
  iVar3 = *(int *)(*(int *)(*piVar2 + -8) + 0xc);
  if (*(int *)(iVar3 + 0x14) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(*(int *)(iVar3 + 0x14) + -4 +
                      (*(int *)piVar2[4] - *(int *)(iVar3 + 0xc) >> 2) * 4);
  }
  if (*(char *)(param_1 + 0x32) == '\0') {
    ldebug_syncCiPcSet32();
    return;
  }
  uVar1 = *(uint *)piVar2[4];
  if ((int)(uVar1 - *(int *)(iVar3 + 0xc)) >> 2 == 1) {
    piVar2[3] = uVar1;
  }
  if ((uint)piVar2[3] < *(uint *)piVar2[4]) {
    if (*(int *)(iVar3 + 0x14) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(iVar3 + 0x14) + -4 + (piVar2[3] - *(int *)(iVar3 + 0xc) >> 2) * 4);
    }
    if (local_8 == iVar3) goto LAB_006f99c3;
  }
  luaD_callhook(local_8);
  piVar2 = *(int **)(param_1 + 0x14);
LAB_006f99c3:
  piVar2[3] = *(int *)piVar2[4];
  return;
}

