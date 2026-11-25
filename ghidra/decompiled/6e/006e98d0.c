
undefined4 Spell_C_Opcode1F3_PlayVisualKit(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  CDataStore_ReadU32_ObjectUpdate(&param_2);
  if (((-1 < param_2) && (param_2 <= DAT_00c0d750)) &&
     (iVar1 = *(int *)(DAT_00c0d74c + param_2 * 4), iVar1 != 0)) {
    iVar2 = TheTypedLookup(local_c,local_8,0x1001);
    if (iVar2 != 0) {
      Unit_C_PlaySpellVisualKit(0,iVar1,0,0);
    }
  }
  return 1;
}

