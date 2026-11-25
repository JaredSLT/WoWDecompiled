
/* re-combat.md: size stated next to this address */

undefined4 Spell_C_Opcode330_ChannelObject(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined1 *local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_18);
  CDataStore_ReadU32(&local_8);
  uVar4 = 0;
  param_2 = 0;
  CDataStore_ReadU32(&param_2);
  uVar1 = param_2;
  Crt_chkstk_Probe();
  local_10 = uVar1;
  local_c = &stack0xffffffdc;
  puVar2 = &stack0xffffffdc;
  if (uVar1 != 0) {
    do {
      TheEightByteReader(local_c + uVar4 * 8);
      uVar4 = uVar4 + 1;
      puVar2 = local_c;
    } while (uVar4 < uVar1);
  }
  local_c = puVar2;
  iVar3 = TheTypedLookup(local_18,local_14,0xfed);
  if (iVar3 != 0) {
    Unit_C_SetChannelObject(&local_10,local_8);
  }
  return 1;
}

