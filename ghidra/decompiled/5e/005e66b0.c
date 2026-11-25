
undefined4 Player_C_SmsgEmote(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  CDataStore_ReadU32(&param_2);
  TheEightByteReader(&local_c);
  iVar1 = TheTypedLookup(local_c,local_8,0x6c1);
  if (((iVar1 != 0) && (*(char *)(*(int *)(iVar1 + 0x110) + 0x210) != '\x03')) &&
     ((*(uint *)(*(int *)(iVar1 + 0x118) + 0x40) & 0x200000) == 0)) {
    Unit_C_PlayTableAnimIfNotCurrent(param_2);
  }
  return 1;
}

