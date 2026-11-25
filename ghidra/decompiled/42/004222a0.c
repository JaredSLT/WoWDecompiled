
uint __fastcall EvtContext_Enqueue(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_c;
  
  uVar6 = 0;
  SSync_LockedInc();
  Import_EnterCriticalSection();
  uVar5 = 0;
  local_c = 0;
  if (((DAT_00883eec & 1) != 0) || (uVar2 = DAT_00883eec, DAT_00883eec == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
    if ((uVar5 == 0) || (*(uint *)(uVar2 + 0x10) < *(uint *)(uVar5 + 0x10))) {
      uVar5 = uVar2;
      local_c = uVar2;
    }
  }
  if (uVar5 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
    }
  }
  else {
    uVar6 = param_1[3];
    if (uVar6 == 0) {
      Import_EnterCriticalSection();
      do {
        while( true ) {
          uVar6 = DAT_00cf76f8 + 1;
          DAT_00cf76f8 = uVar6;
          if (uVar6 != 0) break;
          DAT_00cf76fc = 1;
        }
        if (DAT_00cf76fc == 0) break;
        thunk_SSync_AcquireOrSetEvent_c55074(0);
        uVar5 = (&DAT_00cf7768)[(uVar6 & 7) * 3];
        bVar1 = false;
        if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
          uVar5 = 0;
        }
        while( true ) {
          if (((uVar5 & 1) != 0) || (uVar5 == 0)) goto LAB_0042238d;
          if (*(uint *)(uVar5 + 0xc) == uVar6) break;
          iVar3 = EvtContext_NodeOrPlus4(uVar5);
          uVar5 = *(uint *)(iVar3 + 4);
        }
        bVar1 = true;
LAB_0042238d:
        thunk_SSync_ReleaseOrFlag_c54074(0);
      } while (bVar1);
      param_1[3] = uVar6;
      thunk_SSync_AcquireOrSetEvent_c55074(1);
      EvtContext_Enqueue_Relink(param_1,2,0);
      thunk_SSync_ReleaseOrFlag_c54074(1);
      Import_LeaveCriticalSection_3();
      uVar5 = local_c;
    }
    iVar3 = thunk_ServerLink_TruncTickOrTsc();
    if (iVar3 != param_1[0xf]) {
      param_1[0xf] = iVar3;
      PtrVec_PAX_HeapUpdate();
    }
    Import_EnterCriticalSection();
    uVar2 = *(uint *)(uVar5 + 0x28);
    PtrVec_PAX_EnsureIndex(uVar2,0);
    while (uVar4 = uVar2 - 1 >> 1, uVar2 != 0) {
      iVar3 = (*(code *)**(undefined4 **)
                          (*(int *)(*(int *)(uVar5 + 0x2c) + uVar4 * 4) + *(int *)(uVar5 + 0x34)))
                        ((int)param_1 + *(int *)(uVar5 + 0x34));
      if (iVar3 != 0) break;
      *(undefined4 *)(*(int *)(uVar5 + 0x2c) + uVar2 * 4) =
           *(undefined4 *)(*(int *)(uVar5 + 0x2c) + uVar4 * 4);
      EvtContext_StampNodeOwner(uVar2);
      uVar2 = uVar4;
    }
    *(undefined4 **)(*(int *)(uVar5 + 0x2c) + uVar2 * 4) = param_1;
    EvtContext_StampNodeOwner(uVar2);
    Import_LeaveCriticalSection_3();
    Import_SetEvent_2();
    uVar5 = *(int *)(local_c + 0x18) + 1;
    *(int *)(local_c + 0x10) = *(int *)(local_c + 0x10) + param_1[0x14];
    *(uint *)(local_c + 0x18) = uVar5;
    *(uint *)(local_c + 0x14) = *(uint *)(local_c + 0x10) / uVar5;
  }
  Import_LeaveCriticalSection_3();
  SSync_LockedDec();
  return uVar6;
}

