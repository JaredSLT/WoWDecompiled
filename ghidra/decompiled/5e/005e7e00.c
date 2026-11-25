
undefined4 Player_C_SpellLogMiss(void)

{
  int iVar1;
  uint uVar2;
  char cStack0000000b;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_c = 0;
  CDataStore_ReadU32(&local_c);
  local_20 = 0;
  local_1c = 0;
  TheEightByteReader(&local_20);
  local_28 = local_20;
  local_24 = local_1c;
  cStack0000000b = '\0';
  TheByteReader(&stack0x0000000b);
  cStack0000000b = cStack0000000b != '\0';
  local_8 = 0;
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  if ((local_c < 0) || (DAT_00c0d78c < local_c)) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(DAT_00c0d788 + local_c * 4);
  }
  if (local_8 != 0) {
    local_18 = local_8;
    do {
      local_30 = 0;
      local_2c = 0;
      TheEightByteReader(&local_30);
      local_1c = local_2c;
      local_20 = local_30;
      local_8 = local_8 & 0xffffff00;
      TheByteReader(&local_8);
      if (cStack0000000b == '\0') {
        if ((local_c != 0) && ((*(uint *)(local_c + 0x18) & 0x100) == 0)) {
          uVar2 = local_8 & 0xff;
          UnitCombatLog_EmitHitModifierInRange();
          UnitCombatLog_FormatMissResult(local_28,local_24,local_20,local_1c,1);
          iVar1 = TheTypedLookup(local_20,local_1c,0x18ea);
          if (iVar1 != 0) {
            UnitCombatLog_C_SubmitMiss(&local_28,uVar2,local_c);
          }
        }
      }
      else {
        local_14 = 0;
        TheFloatReader(&local_14);
        local_10 = 0;
        TheFloatReader(&local_10);
        RetPop16_5(&local_20,local_8,local_14,local_10);
      }
      local_18 = local_18 - 1;
    } while (local_18 != 0);
  }
  return 1;
}

