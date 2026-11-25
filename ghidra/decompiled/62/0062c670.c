
void __fastcall FACTION_STANDING_CHANGED(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 local_444 [1024];
  undefined1 local_44 [64];
  
  if (((-1 < param_1) && (param_1 <= DAT_00c0dd54)) &&
     (iVar1 = *(int *)(DAT_00c0dd50 + param_1 * 4), iVar1 != 0)) {
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar4,uVar5);
    if (iVar2 != 0) {
      SStr_PrintfVaStack(local_44,0x40,s_FACTION_STANDING_LABEL_d_0084b5dc,param_2 + 1);
      iVar2 = Unit_C_FrameScriptTextByByte7a(local_44);
      if (iVar2 == 0) {
        UnitCombatLog_C_WarnStringfileMiss();
        return;
      }
      iVar3 = FrameScript_GetText(0);
      if (iVar3 == 0) {
        UnitCombatLog_C_WarnStringfileMiss();
        return;
      }
      SStr_PrintfVaStack(local_444,0x400,iVar3,iVar2,*(undefined4 *)(iVar1 + 0x4c + DAT_00c0e080 * 4));
      ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    }
  }
  return;
}

