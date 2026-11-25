
undefined4 SMSG_PETITION_SHOWLIST(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  byte local_5;
  
  local_5 = 0;
  TheEightByteReader(&local_10);
  TheByteReader(&local_5);
  puVar2 = &DAT_00c4d3d0;
  for (iVar1 = 0x32; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  uVar3 = 0;
  if (local_5 != 0) {
    puVar2 = &DAT_00c4d3d4;
    do {
      CDataStore_ReadU32_ObjectUpdate(puVar2 + -1);
      CDataStore_ReadU32_ObjectUpdate(puVar2);
      CDataStore_ReadU32_ObjectUpdate(puVar2 + 1);
      CDataStore_ReadU32(puVar2 + 2);
      CDataStore_ReadU32(puVar2 + 3);
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 5;
    } while (uVar3 < local_5);
  }
  iVar1 = TheTypedLookup(local_10,local_c,0x25a6);
  if ((((iVar1 != 0) && (uVar3 = *(uint *)(*(int *)(iVar1 + 0x110) + 0x234), (uVar3 >> 9 & 1) != 0))
      && ((uVar3 >> 10 & 1) != 0)) && ((DAT_00c4d3e0 & 1) != 0)) {
    PetitionInfo_ShowRegistrar(local_10,local_c);
  }
  return 1;
}

