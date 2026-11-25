
undefined4 __thiscall WowConnection_CipherPrefixThenSendOrQueue(int param_1,int param_2,int param_3,char param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_8;
  
  local_8 = 2;
  if ((param_4 == '\0') && (*(char *)(param_1 + 0x120) != '\0')) {
    iVar4 = (0x7fff < param_3 + -2) + 2 + (uint)*(byte *)(param_1 + 0x123);
    if (param_3 < iVar4) {
      iVar4 = param_3;
    }
    iVar5 = 0;
    if (0 < iVar4) {
      do {
        *(byte *)(iVar5 + param_2) =
             (*(byte *)((uint)*(byte *)(param_1 + 0x121) + *(int *)(param_1 + 0x128)) ^
             *(byte *)(iVar5 + param_2)) + *(char *)(param_1 + 0x122);
        bVar1 = *(char *)(param_1 + 0x121) + 1;
        *(byte *)(param_1 + 0x121) = bVar1;
        *(undefined1 *)(param_1 + 0x122) = *(undefined1 *)(iVar5 + param_2);
        iVar5 = iVar5 + 1;
        *(char *)(param_1 + 0x121) =
             (char)((ulonglong)bVar1 % (ulonglong)(longlong)(int)(uint)*(byte *)(param_1 + 0x127));
      } while (iVar5 < iVar4);
    }
  }
  Import_EnterCriticalSection();
  if (param_3 < 1) {
    Import_LeaveCriticalSection_3();
    return 2;
  }
  if (*(int *)(param_1 + 0x10) == 5) {
    if (((*(uint *)(param_1 + 0xd0) & 1) != 0) || (*(uint *)(param_1 + 0xd0) == 0)) {
      _param_4 = Ordinal_19(*(undefined4 *)(param_1 + 4),param_2,param_3,0);
      if (_param_4 == param_3) {
        Import_LeaveCriticalSection_3();
        return 0;
      }
      if (_param_4 < 0) {
        iVar4 = Ordinal_111();
        if (iVar4 == 0x2733) {
          _param_4 = 0;
        }
        else if (*(int *)(param_1 + 0xd4) < *(int *)(param_1 + 0xdc)) goto LAB_005b5fb0;
      }
      piVar2 = (int *)WDataStore_AllocCopyWithLenPrefix(_param_4 + param_2,param_3 - _param_4,1);
      piVar6 = piVar2;
      if (piVar2 == (int *)0x0) {
        piVar6 = (int *)(param_1 + 0xcc);
      }
      if (*piVar6 != 0) {
        piVar3 = (int *)WowConnection_AbsRelLink(0xffffffff);
        *piVar3 = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
      }
      iVar4 = *(int *)(param_1 + 0xcc);
      *piVar6 = iVar4;
      piVar6[1] = *(int *)(iVar4 + 4);
      *(int **)(iVar4 + 4) = piVar2;
      *(int **)(param_1 + 0xcc) = piVar6;
      *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + piVar2[3];
      thunk_TheOneByteWake_Field10(param_1,*(undefined4 *)(param_1 + 0x10));
      Import_LeaveCriticalSection_3();
      return 1;
    }
    piVar2 = (int *)WDataStore_AllocCopyWithLenPrefix(param_2,param_3,1);
    piVar6 = piVar2;
    if (piVar2 == (int *)0x0) {
      piVar6 = (int *)(param_1 + 0xcc);
    }
    if (*piVar6 != 0) {
      piVar3 = (int *)WowConnection_AbsRelLink(0xffffffff);
      *piVar3 = *piVar6;
      *(int *)(*piVar6 + 4) = piVar6[1];
      *piVar6 = 0;
      piVar6[1] = 0;
    }
    iVar4 = *(int *)(param_1 + 0xcc);
    *piVar6 = iVar4;
    piVar6[1] = *(int *)(iVar4 + 4);
    *(int **)(iVar4 + 4) = piVar2;
    *(int **)(param_1 + 0xcc) = piVar6;
    iVar4 = *(int *)(param_1 + 0xd4) + 1;
    *(int *)(param_1 + 0xd4) = iVar4;
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + piVar2[3];
    local_8 = 1;
    if (*(int *)(param_1 + 0xdc) <= iVar4) {
LAB_005b5fb0:
      TheOneByteWake_SetField10(7);
      Import_LeaveCriticalSection_3();
      return 2;
    }
    thunk_TheOneByteWake_Field10(param_1,*(undefined4 *)(param_1 + 0x10));
  }
  Import_LeaveCriticalSection_3();
  return local_8;
}

