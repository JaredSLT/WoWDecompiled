
void UnitCombat_C_ShowPvpCredit(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_48 [68];
  
  if (param_1 == 0 && param_2 == 0) {
    pcVar3 = (char *)FrameScript_GetText(0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      UnitCombatLog_C_PostUnlessType5e(0x51,pcVar3,param_4);
      UnitCombatLog_C_PostInterruptKeyFormatted();
    }
  }
  else {
    iVar2 = TheTypedLookup(param_1,param_2,0x2d9);
    if (iVar2 != 0) {
      if (param_4 < 1) {
        pcVar3 = (char *)FrameScript_GetText(0);
        if (pcVar3 == (char *)0x0) {
          return;
        }
        if (*pcVar3 == '\0') {
          return;
        }
        param_3 = 0;
        SStr_CopyCapped(local_48,s_PVP_RANK_CIVILIAN_008548d4,0x40);
      }
      else {
        pcVar3 = (char *)FrameScript_GetText(0);
        if (pcVar3 == (char *)0x0) {
          return;
        }
        if (*pcVar3 == '\0') {
          return;
        }
        iVar2 = *(int *)(*(int *)(iVar2 + 0x110) + 0x74);
        if (iVar2 < 0) {
          return;
        }
        if (DAT_00c0dd40 < iVar2) {
          return;
        }
        iVar2 = *(int *)(DAT_00c0dd3c + iVar2 * 4);
        if (iVar2 == 0) {
          return;
        }
        uVar1 = *(uint *)(iVar2 + 0xc);
        if ((uVar1 & 4) == 0) {
          iVar2 = (-(uint)((uVar1 & 2) != 0) & 2) - 1;
          if (iVar2 < 0) {
            return;
          }
        }
        else {
          iVar2 = 0;
        }
        SStr_PrintfVaStack(local_48,0x40,s_PVP_RANK__d__d_008445b4,param_3,iVar2);
      }
      uVar4 = Unit_C_FrameScriptTextByByte7a(local_48);
      uVar6 = uVar4;
      iVar2 = param_4;
      uVar5 = Object_C_GetNameOrUnknown(0);
      UnitCombatLog_C_PostUnlessType5e(0x51,pcVar3,uVar5,uVar6,iVar2);
      UnitCombatLog_C_PostInterruptKeyFormatted();
      Unit_SubmitNameText(param_4,param_3,uVar4);
      return;
    }
  }
  return;
}

