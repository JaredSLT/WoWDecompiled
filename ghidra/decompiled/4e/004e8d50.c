
void __fastcall DungeonDifficulty_Announce(byte param_1,int param_2)

{
  int iVar1;
  undefined1 local_44 [64];
  
  if (param_2 == 0) {
    if (param_1 == 0) {
      DAT_00bc7614 = param_1;
      return;
    }
  }
  else if (DAT_00bc7614 == param_1) {
    DAT_00bc7614 = param_1;
    return;
  }
  SStr_PrintfVaStack(local_44,0x40,s_DUNGEON_DIFFICULTY_d_0084c3ac,param_1 + 1);
  iVar1 = FrameScript_GetText(0);
  if (iVar1 != 0) {
    Player_C_FormatIndexedMessage(0x1c9,iVar1);
  }
  DAT_00bc7614 = param_1;
  return;
}

