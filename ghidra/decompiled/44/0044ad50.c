
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall AsyncTextureWait_RelinkAndReadWait(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0x138) != 0) {
    RetOnly_37(s_AsyncTextureWait_____s_00835718,param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 0x138);
    if (*(char *)(iVar1 + 0x1d) == '\0') {
      piVar4 = (int *)(iVar1 + 0x20);
      iVar2 = *piVar4;
      if (iVar2 != 0) {
        uVar3 = *(uint *)(iVar1 + 0x24);
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
        }
        else {
          piVar5 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar5 = iVar2;
        *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(iVar1 + 0x24);
        *piVar4 = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      *(undefined **)(*(int *)(param_1 + 0x138) + 4) = &DAT_00885804;
      *(undefined1 *)(*(int *)(param_1 + 0x138) + 0x1d) = 1;
      *(undefined4 *)(param_1 + 0x13c) = 1;
      _DAT_00b05d20 = _DAT_00b05d20 + 1;
      WorkList8568c_RelinkHeadOrTailSetEvent();
    }
    AsyncFileReadWait_LinkAndDrain();
    return;
  }
  return;
}

