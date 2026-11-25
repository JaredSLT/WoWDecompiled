
undefined4 * __thiscall EvtContext_ScalarDeletingDtor(undefined4 *param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint local_8;
  
  *param_1 = &PTR_FUN_00801364;
  local_8 = 0;
  puVar3 = param_1 + 0x19;
  do {
    while ((uVar2 = *puVar3, (uVar2 & 1) == 0 && (uVar2 != 0))) {
      EvtHandler_Unlink(0);
      SMem3_FreeLockedAlways1(uVar2,s___AUEvtHandler___00832de4,0xfffffffe,0);
    }
    local_8 = local_8 + 1;
    puVar3 = puVar3 + 3;
  } while (local_8 < 0x1d);
  while ((uVar2 = param_1[0x70], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    EvtMessage_Unlink(0);
    SMem3_FreeLockedAlways1(uVar2,s___AUEvtMessage___00832dc8,0xfffffffe,0);
  }
  while ((uVar2 = param_1[0x74], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    EvtKeyDown_Unlink(0);
    SMem3_FreeLockedAlways1(uVar2,s___AUEvtKeyDown___00832dac,0xfffffffe,0);
  }
  uVar2 = 1;
  if (1 < (uint)param_1[0x76]) {
    do {
      iVar1 = *(int *)(param_1[0x77] + uVar2 * 4);
      if (iVar1 != 0) {
        *(undefined ***)(iVar1 + 4) = &PTR_FUN_00801374;
        PtrVec_PAX_HeapRemoveIndexed();
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x76]);
  }
  Storm_delete_nonzero();
  OsCall_DestroyContext();
  EvtTimerHeap_ClearArray();
  SMem3_FreeField8TagI();
  EvtTimerPtr_Free();
  EvtContext_Dtor_UnlinkAllEarly();
  EvtContext_Dtor_UnlinkAllLate();
  ArrayRelease_CallFnN(param_1 + 0x17,0xc,0x1d,UnlinkNodes_This0_LinkAtOffs8);
  param_1[0xc] = &PTR_FUN_00801374;
  PtrVec_PAX_HeapRemoveIndexed();
  Import_DeleteCriticalSection_8();
  *param_1 = &PTR_FUN_00801370;
  EvtContext_Dtor_UnlinkNode();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

