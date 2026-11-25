
void __fastcall
ActionBar_FillLatestSpellWindow(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  
  *param_2 = 0;
  *param_3 = 0;
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    if (((&DAT_00bc6980)[param_1] != 0) && (((&DAT_00bc6980)[param_1] & 0xf0000000) == 0x80000000))
    {
      ItemStats_ReturnLatestOpenSpellWindow(param_2,param_4);
      return;
    }
    iVar1 = ActionBar_SpellFromSlotTag();
    if (iVar1 != 0) {
      SpellHistory_PickLatestWindow_Cat0(param_3,param_2,param_4);
    }
  }
  return;
}

