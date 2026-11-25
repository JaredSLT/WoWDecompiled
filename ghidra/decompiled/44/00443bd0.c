
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall AsyncFileReadWait_LinkAndDrain(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  _DAT_008856e0 = _DAT_008856e0 + 1;
  Import_EnterCriticalSection();
  if (*(char *)(param_1 + 0x1c) == '\0') {
    DAT_00885684 = param_1;
    if (((DAT_008856d0 != param_1) && (*(char *)(param_1 + 0x1d) != '\0')) &&
       (*(char *)(param_1 + 0x28) == '\0')) {
      piVar2 = (int *)(param_1 + 0x20);
      iVar5 = *piVar2;
      if (iVar5 != 0) {
        uVar1 = *(uint *)(param_1 + 0x24);
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          piVar3 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar5 + 4)));
        }
        else {
          piVar3 = (int *)(uVar1 & 0xfffffffe);
        }
        *piVar3 = iVar5;
        *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(param_1 + 0x24);
        *piVar2 = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      iVar5 = *(int *)(DAT_00885688 + param_1);
      piVar2 = (int *)(DAT_00885688 + param_1);
      if (iVar5 != 0) {
        uVar1 = piVar2[1];
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          piVar3 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar5 + 4)));
        }
        else {
          piVar3 = (int *)(uVar1 & 0xfffffffe);
        }
        *piVar3 = iVar5;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
      *piVar2 = (int)&DAT_0088568c;
      piVar2[1] = DAT_00885690;
      if (((DAT_00885690 & 1) == 0) && (DAT_00885690 != 0)) {
        iVar5 = DAT_00885688;
        if (DAT_00885688 < 0) {
          iVar5 = (int)&DAT_0088568c - *(int *)(DAT_0088568c + 4);
        }
        puVar4 = (undefined4 *)(DAT_00885690 + iVar5);
      }
      else {
        puVar4 = (undefined4 *)(DAT_00885690 & 0xfffffffe);
      }
      *puVar4 = piVar2;
      DAT_00885690 = param_1;
    }
    Import_LeaveCriticalSection_3();
    RetOnly_37(s_AsyncFileReadWait___00835078);
    ServerLink_DrainListWhileUnder21Ticks();
    while (DAT_00885684 != 0) {
      Import_Sleep();
      ServerLink_DrainListWhileUnder21Ticks();
    }
    _DAT_008856e0 = _DAT_008856e0 + -1;
    return;
  }
  Import_LeaveCriticalSection_3();
  return;
}

