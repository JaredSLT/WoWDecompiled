
void Player_C_LocalizePvpRank(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_24 [32];
  
  uVar1 = Player_C_RaceFactionSide();
  SStr_PrintfVaStack(local_24,0x20,s_PVP_RANK__d__d_008445b4,param_1,uVar1);
  Unit_C_FrameScriptTextByByte7a(local_24);
  return;
}

