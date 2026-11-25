
void WowConnection_RecvPumpUntilBlock(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *extraout_ECX;
  undefined1 local_100c [4072];
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  Crt_chkstk_Probe();
  puStack_14 = (undefined1 *)0x5b6a97;
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
LAB_005b6aa0:
  do {
    puStack_20 = *(undefined1 **)(extraout_ECX + 4);
    puStack_14 = (undefined1 *)0x0;
    puStack_18 = (undefined1 *)0x1000;
    puStack_1c = local_100c;
    uStack_24 = 0x5b6ab8;
    iVar3 = Ordinal_16();
    if (iVar3 < 0) {
      puStack_14 = (undefined1 *)0x5b6ac4;
      iVar4 = Ordinal_111();
      if (iVar4 == 0x2714) goto LAB_005b6aa0;
    }
    if (iVar3 < 1) {
      if (iVar3 < 0) {
        puStack_14 = (undefined1 *)0x5b6b42;
        iVar2 = Ordinal_111();
        if (iVar2 == 0x2733) {
          return;
        }
      }
      puStack_14 = (undefined1 *)0x5b6b50;
      Lock_IncB4_StoreThreadId();
      piVar1 = *(int **)(extraout_ECX + 0x14);
      puStack_18 = (undefined1 *)0x5b6b5f;
      NetObj_Unlink62cThenOneByteWake();
      puStack_14 = *(undefined1 **)(extraout_ECX + 4);
      puStack_18 = (undefined1 *)0x5b6b6a;
      BitsetC2a378_ClearAfterOrdinal3();
      puStack_14 = (undefined1 *)0x6;
      puStack_18 = (undefined1 *)0x5b6b73;
      TheOneByteWake_SetField10();
      iVar2 = *(int *)(extraout_ECX + 4);
      puStack_14 = (undefined1 *)0x5b6b81;
      Import_LeaveCriticalSection_3();
      if ((piVar1 != (int *)0x0) && (-1 < iVar2)) {
        iVar2 = *piVar1;
        puStack_14 = extraout_ECX + 0x78;
        puStack_18 = (undefined1 *)0x5b6b94;
        puStack_18 = (undefined1 *)thunk_ServerLink_TruncTickOrTsc();
        puStack_20 = (undefined1 *)0x5b6b9b;
        puStack_1c = extraout_ECX;
        (**(code **)(iVar2 + 0x10))();
      }
      puStack_14 = (undefined1 *)0x5b6ba6;
      Import_EnterCriticalSection();
      *(undefined4 *)(extraout_ECX + 4) = 0xffffffff;
      puStack_14 = (undefined1 *)0x5b6bb4;
      Lock_DecB4_ApplyPending14();
      return;
    }
    puStack_14 = (undefined1 *)0x5b6ad6;
    Lock_IncB4_StoreThreadId();
    piVar1 = *(int **)(extraout_ECX + 0x14);
    puStack_14 = (undefined1 *)0x5b6ae4;
    Import_LeaveCriticalSection_3();
    if (piVar1 != (int *)0x0) {
      iVar4 = *piVar1;
      puStack_18 = local_100c;
      puStack_1c = (undefined1 *)0x5b6afa;
      puStack_14 = (undefined1 *)iVar3;
      puStack_1c = (undefined1 *)thunk_ServerLink_TruncTickOrTsc();
      uStack_24 = 0x5b6b04;
      puStack_20 = extraout_ECX;
      (**(code **)(iVar4 + 0x1c))();
    }
    puStack_14 = (undefined1 *)0x5b6b0f;
    Import_EnterCriticalSection();
    puStack_14 = (undefined1 *)0x5b6b16;
    Lock_DecB4_ApplyPending14();
    if (*(int *)(extraout_ECX + 0x10) == 7) {
      return;
    }
    puStack_14 = (undefined1 *)0x5b6b25;
    iVar3 = thunk_ServerLink_TruncTickOrTsc();
    if (4 < iVar3 - iVar2) {
      return;
    }
  } while( true );
}

