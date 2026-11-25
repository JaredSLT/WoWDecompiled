
void __fastcall EvtContext_StoreArgAtField48(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 == 0) && (param_2 = SErr_TlsLoadSlotDword(), param_2 == 0)) {
    return;
  }
  uVar3 = param_2 & 7;
  thunk_SSync_AcquireOrSetEvent_c55074(0);
  uVar1 = (&DAT_00cf7768)[uVar3 * 3];
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
    if (*(uint *)(uVar1 + 0xc) == param_2) {
      *(undefined4 *)(uVar1 + 0x48) = param_1;
      if (uVar3 != 0xffffffff) {
        thunk_SSync_ReleaseOrFlag_c54074(7 < uVar3);
      }
      return;
    }
    iVar2 = EvtContext_NodeOrPlus4(uVar1);
    uVar1 = *(uint *)(iVar2 + 4);
  }
  thunk_SSync_ReleaseOrFlag_c54074(0);
  return;
}

