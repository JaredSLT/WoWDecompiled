
void __fastcall QuestFrame_PushAvailable(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00be0834;
  iVar2 = DAT_00be0834 * 0x4c;
  (&DAT_00bdfe60)[DAT_00be0834 * 0x13] = param_1;
  (&DAT_00bdfe64)[iVar1 * 0x13] = param_3;
  if (param_2 != 0) {
    SStr_CopyCapped(&DAT_00bdfe68 + iVar2,param_2,0x40);
  }
  (&DAT_00bdfea8)[DAT_00be0834 * 0x13] = param_4;
  DAT_00be0834 = DAT_00be0834 + 1;
  return;
}

