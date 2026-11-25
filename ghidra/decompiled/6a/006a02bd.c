
undefined4 * ReturnSlot_OrZero_Read_DAT_00ca7e10(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  
  iVar1 = DAT_00ca7e10;
  puStack_8 = (undefined4 *)0x0;
  iVar3 = CObjectHeapList_LockedAllocOrError57(&puStack_8);
  puVar2 = puStack_8;
  if (iVar3 == 0) {
    MapObj_Zero1a0ThenClearLoaded();
    return (undefined4 *)0x0;
  }
  if ((*(char *)(iVar1 + 4) == '\0') && (puStack_8 != (undefined4 *)0x0)) {
    CMapObj_InitSentinelLinks();
  }
  *puVar2 = uStack_c;
  MapObj_Zero1a0ThenClearLoaded();
  return puVar2;
}

