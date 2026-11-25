
void __fastcall WowConnection_DrainSendOrError(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int local_c;
  
  thunk_SSync_LockedInc();
  Import_EnterCriticalSection();
  bVar1 = false;
  if (*(int *)(param_1 + 0x10) == 2) {
    WowConnection_OnConnectSoError();
  }
  else {
    if (((*(uint *)(param_1 + 0xd0) & 1) == 0) && (*(uint *)(param_1 + 0xd0) != 0)) {
      do {
        piVar8 = *(int **)(param_1 + 0xd0);
        if (((((uint)piVar8 & 1) != 0) || (piVar8 == (int *)0x0)) ||
           ((iVar3 = thunk_ServerLink_TruncTickOrTsc(), DAT_00c2a3b8 != 0 && (iVar3 - piVar8[6] < 0))))
        goto LAB_005b64d7;
        uVar7 = piVar8[3] - piVar8[4];
        if (uVar7 < 0x400) {
          if (uVar7 != 0) goto LAB_005b640e;
LAB_005b644a:
          if (uVar7 == piVar8[3] - piVar8[4]) {
            iVar3 = *piVar8;
            if (iVar3 != 0) {
              uVar7 = piVar8[1];
              if (((uVar7 & 1) == 0) && (uVar7 != 0)) {
                piVar5 = (int *)((int)piVar8 + (uVar7 - *(int *)(iVar3 + 4)));
              }
              else {
                piVar5 = (int *)(uVar7 & 0xfffffffe);
              }
              *piVar5 = iVar3;
              *(int *)(*piVar8 + 4) = piVar8[1];
              *piVar8 = 0;
              piVar8[1] = 0;
            }
            *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + -1;
            *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - piVar8[3];
            thunk_WDataStore_Free(piVar8);
          }
          else {
            piVar8[4] = piVar8[4] + uVar7;
          }
        }
        else {
          uVar7 = 0x400;
LAB_005b640e:
          uVar4 = Ordinal_19(*(undefined4 *)(param_1 + 4),piVar8[2] + piVar8[4],uVar7,0);
          if (uVar4 == uVar7) goto LAB_005b644a;
          if (0 < (int)uVar4) {
            piVar8[4] = piVar8[4] + uVar4;
            goto LAB_005b64d7;
          }
          if ((-1 < (int)uVar4) || (iVar3 = Ordinal_111(), iVar3 == 0x2733)) goto LAB_005b64d7;
          bVar1 = true;
        }
        if ((((*(uint *)(param_1 + 0xd0) & 1) != 0) || (*(uint *)(param_1 + 0xd0) == 0)) || (bVar1))
        goto LAB_005b64d7;
      } while( true );
    }
    thunk_TheOneByteWake_Field10(param_1,*(int *)(param_1 + 0x10));
  }
LAB_005b64d7:
  piVar8 = (int *)0x0;
  local_c = -1;
  bVar2 = false;
  if (bVar1) {
    Lock_IncB4_StoreThreadId();
    piVar8 = *(int **)(param_1 + 0x14);
    NetObj_Unlink62cThenOneByteWake(param_1);
    BitsetC2a378_ClearAfterOrdinal3(*(undefined4 *)(param_1 + 4));
    local_c = *(int *)(param_1 + 4);
    TheOneByteWake_SetField10(6);
  }
  else if ((*(char *)(param_1 + 0x118) != '\0') &&
          (((*(uint *)(param_1 + 0xd0) & 1) != 0 || (*(uint *)(param_1 + 0xd0) == 0)))) {
    bVar2 = true;
    *(undefined1 *)(param_1 + 0x118) = 0;
    Lock_IncB4_StoreThreadId();
    piVar8 = *(int **)(param_1 + 0x14);
  }
  Import_LeaveCriticalSection_3();
  if (!bVar1) {
    if (bVar2) {
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x20))(param_1);
      }
      Import_EnterCriticalSection();
      Lock_DecB4_ApplyPending14();
      Import_LeaveCriticalSection_3();
    }
    WowConnection_Release();
    return;
  }
  if ((piVar8 != (int *)0x0) && (-1 < local_c)) {
    iVar3 = *piVar8;
    uVar6 = thunk_ServerLink_TruncTickOrTsc(param_1 + 0x78);
    (**(code **)(iVar3 + 0x10))(param_1,uVar6);
  }
  Import_EnterCriticalSection();
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  Lock_DecB4_ApplyPending14();
  Import_LeaveCriticalSection_3();
  WowConnection_Release();
  return;
}

