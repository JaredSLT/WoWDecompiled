
void __fastcall SMSG_BattlegroundPlayerLeft_FormatName(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_150 [312];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = NameCache_GetOrQuery(*param_2,param_2[1],&uStack_18,0,0,0);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x30) == '\0') {
      SStr_CopyCapped(auStack_150,iVar1,0x131);
    }
    else {
      SStr_PrintfVaStack(auStack_150,0x131,s__s__s_00845c40,iVar1,iVar1 + 0x30);
    }
    Player_C_FormatIndexedMessage(0x1bd,auStack_150);
  }
  return;
}

