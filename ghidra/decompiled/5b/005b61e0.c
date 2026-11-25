
void __fastcall WowConnection_AcceptClients(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_40 [32];
  undefined1 local_20 [16];
  int *local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  do {
    local_c = 0x10;
    iVar3 = Ordinal_1(*(undefined4 *)(param_1 + 4),local_20,&local_c);
    if (iVar3 < 0) {
      return;
    }
    if (DAT_00c2a3b0 == (code *)0x0) {
LAB_005b624a:
      WowConnection_SetFdBit();
      local_10 = (int *)0x1;
      Ordinal_12(iVar3,0x8004667e,&local_10);
      iVar4 = SMem3_AllocThenZeroIfFlag8(0x130,s_E__build_buildWoW_WoW_Source_Wow_0085e138,0x2b3,0);
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = WowConnection_ConstructAccepted(iVar3,local_20,*(undefined4 *)(param_1 + 0x14));
      }
      thunk_SSync_LockedInc();
      thunk_SSync_LockedInc();
      Lock_IncB4_StoreThreadId();
      piVar1 = *(int **)(param_1 + 0x14);
      local_10 = piVar1;
      Import_LeaveCriticalSection_3();
      if (piVar1 != (int *)0x0) {
        iVar4 = *piVar1;
        uVar5 = thunk_ServerLink_TruncTickOrTsc(iVar3 + 0x78);
        (**(code **)(iVar4 + 8))(param_1,iVar3,uVar5);
      }
      NetObj_Link62cThenTcpNoDelay(iVar3);
      thunk_TheOneByteWake_Field10(iVar3,*(undefined4 *)(iVar3 + 0x10));
      WowConnection_Release();
      Import_EnterCriticalSection();
      Lock_DecB4_ApplyPending14();
      WowConnection_Release();
    }
    else {
      local_10 = (int *)&DAT_00000010;
      Ordinal_5(iVar3,local_40,&local_10);
      cVar2 = (*DAT_00c2a3b0)();
      if (cVar2 != '\0') goto LAB_005b624a;
      Ordinal_3(iVar3);
    }
    local_8 = local_8 + 1;
    if (999 < local_8) {
      return;
    }
  } while( true );
}

