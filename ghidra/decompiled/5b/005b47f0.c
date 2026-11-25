
/* re-combat.md: introduced as the function */

void __fastcall SMSG_CHAR_ENUM_ZeroThreeDwords(int param_1)

{
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}

