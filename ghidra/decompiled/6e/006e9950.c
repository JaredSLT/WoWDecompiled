
/* re-combat.md: HandleSetSpellModifier is this address */

undefined4 __fastcall
HandleSetSpellModifier(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  byte local_5;
  
  TheByteReader((int)&param_4 + 3);
  TheByteReader(&local_5);
  CDataStore_ReadU32(&local_c);
  if (param_2 == 0x267) {
    (&DAT_00cecb30)[(uint)param_4._3_1_ * 0x1d + (uint)local_5] = local_c;
    Player_C_RefreshTrainerList();
    return 1;
  }
  (&DAT_00cead60)[(uint)param_4._3_1_ * 0x1d + (uint)local_5] = local_c;
  Player_C_RefreshTrainerList();
  return 1;
}

