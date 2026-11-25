
void __fastcall ActionBar_RefreshItemCountSlots(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = Player_C_ItemActionCount();
  uVar3 = 0;
  do {
    uVar1 = (&DAT_00bc6980)[uVar3];
    if (((uVar1 != 0) && ((uVar1 & 0xf0000000) == 0x80000000)) && ((uVar1 & 0x7fffffff) == param_1))
    {
      (&DAT_00bc6390)[uVar3] = uVar2;
      ActionBar_CommitSlotOpcode128(0);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x78);
  return;
}

