
undefined4 BattlefieldInfo_ReadRowsThenResolve(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  char local_5;
  
  if ((DAT_00b6ebd4 != 0) && (uVar3 = 0, DAT_00b6ebc0 != 0)) {
    do {
      NameCache_CancelCallback(*(undefined4 *)(&DAT_00b6e880)[uVar3],((undefined4 *)(&DAT_00b6e880)[uVar3])[1],
                   thunk_BattlefieldInfo_DecNameWaitThenResolve,0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00b6ebc0);
  }
  TheByteReader(&local_5);
  DAT_00b6ebcc = (uint)(local_5 != '\0');
  if (DAT_00b6ebcc != 0) {
    TheByteReader((int)&param_2 + 3);
    DAT_00b6ebd0 = param_2 >> 0x18;
  }
  DAT_00b6ebd4 = 0;
  CDataStore_ReadU32_ObjectUpdate(&DAT_00b6ebc0);
  local_10 = 0;
  if (DAT_00b6ebc0 != 0) {
    piVar4 = &DAT_00b6e880;
    do {
      TheEightByteReader(*piVar4);
      CDataStore_ReadU32(*piVar4 + 0x1c);
      CDataStore_ReadU32_ObjectUpdate(*piVar4 + 8);
      CDataStore_ReadU32_ObjectUpdate(*piVar4 + 0xc);
      CDataStore_ReadU32_ObjectUpdate(*piVar4 + 0x10);
      CDataStore_ReadU32_ObjectUpdate(*piVar4 + 0x14);
      CDataStore_ReadU32_ObjectUpdate(&local_c);
      param_2 = 0;
      if (local_c != 0) {
        uVar3 = 0x20;
        do {
          CDataStore_ReadU32(&local_14);
          if (uVar3 < 0x40) {
            *(undefined4 *)(uVar3 + *piVar4) = local_14;
          }
          param_2 = param_2 + 1;
          uVar3 = uVar3 + 4;
        } while (param_2 < local_c);
      }
      puVar1 = (undefined4 *)*piVar4;
      iVar2 = NameCache_GetOrQuery(*puVar1,puVar1[1],puVar1,thunk_BattlefieldInfo_DecNameWaitThenResolve,0,0);
      if (iVar2 == 0) {
        DAT_00b6ebd4 = DAT_00b6ebd4 + 1;
      }
      local_10 = local_10 + 1;
      piVar4 = piVar4 + 1;
    } while (local_10 < DAT_00b6ebc0);
  }
  if (DAT_00b6ebd4 == 0) {
    BattlefieldInfo_ResolveClassSortSignal();
  }
  return 1;
}

