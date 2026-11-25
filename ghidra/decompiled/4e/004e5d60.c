
void __fastcall ActionBar_StoreSlot120(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    (&DAT_00bc6980)[param_1] = param_2;
    if ((param_2 != 0) && ((param_2 & 0xf0000000) == 0x80000000)) {
      uVar1 = Player_C_ItemActionCount();
      (&DAT_00bc6390)[param_1] = uVar1;
    }
    ActionBar_CommitSlotOpcode128(param_4);
  }
  return;
}

