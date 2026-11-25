
undefined4 Player_C_ResurrectRequest(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  char *local_10;
  undefined4 local_c;
  byte local_5;
  
  TheEightByteReader(&local_18);
  CDataStore_ReadU32_ObjectUpdate(&local_c);
  CDataStore_ReadSpan(&local_10,local_c);
  TheByteReader((int)&param_2 + 3);
  TheByteReader(&local_5);
  DAT_00c4d768 = (uint)param_2._3_1_;
  DAT_00c4d760 = local_18;
  DAT_00c4d76c = (uint)local_5;
  uVar3 = 0x90;
  DAT_00c4d764 = local_14;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    if (*local_10 != '\0') {
      Player_C_ShowResurrectRequest(local_10);
      return 1;
    }
    iVar1 = NameCache_GetOrQuery(local_18,local_14,&local_18,Player_C_ResurrectName,0,0);
    if (iVar1 != 0) {
      Player_C_ShowResurrectRequest(iVar1);
    }
  }
  return 1;
}

