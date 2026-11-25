
void __fastcall QuestFrame_PushActive(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00be0838;
  iVar2 = DAT_00be0838 * 0x4c;
  (&DAT_00bde690)[DAT_00be0838 * 0x13] = param_1;
  (&DAT_00bde694)[iVar1 * 0x13] = param_3;
  if (param_2 != 0) {
    SStr_CopyCapped(&DAT_00bde698 + iVar2,param_2,0x40);
  }
  (&DAT_00bde6d8)[DAT_00be0838 * 0x13] = 0;
  DAT_00be0838 = DAT_00be0838 + 1;
  return;
}

