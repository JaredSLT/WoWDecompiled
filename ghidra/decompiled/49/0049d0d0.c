
void __fastcall ChatFrame_FlushPendingTextEmote(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  piStack_1c = param_2;
  if (((DAT_00b4fe14 & 1) == 0) && (DAT_00b4fe14 != 0)) {
    uStack_14 = DAT_00b4fe14;
  }
  else {
    uStack_14 = 0;
  }
LAB_0049d110:
  do {
    if (((uStack_14 & 1) != 0) || (uStack_14 == 0)) {
      return;
    }
    uStack_18 = *(uint *)(uStack_14 + 4);
    if (*(int *)(uStack_14 + 0x18) == 0) {
      if ((*(int *)(uStack_14 + 8) == *piStack_1c) && (*(int *)(uStack_14 + 0xc) == piStack_1c[1]))
      {
        uStack_28 = 0;
        uStack_24 = 0;
        iVar1 = NameCache_GetOrQuery(*(int *)(uStack_14 + 8),*(int *)(uStack_14 + 0xc),&uStack_28,0,0,0);
        if (iVar1 != 0) {
          if (DAT_008435fc == 0) {
            Player_C_EmotesTextLine(*(undefined4 *)(uStack_14 + 0x14),*(undefined4 *)(uStack_14 + 0x1c));
            if (*(int *)(uStack_14 + 0x14) != 0) {
              SMem3_FreeLockedAlways1(*(int *)(uStack_14 + 0x14),s_E__build_buildWoW_WoW_Source_Ui__00844334,
                           0x76,0);
            }
            PendingTextEmote_Unlink();
            PendingTextEmote_Unlink();
            SMem3_FreeLockedAlways1(uStack_14,s___AUPENDINGTEXTEMOTE___00844820,0xfffffffe,0);
            uStack_14 = uStack_18;
          }
          else {
            *(undefined4 *)(uStack_14 + 0x18) = 1;
            uStack_14 = uStack_18;
          }
          goto LAB_0049d110;
        }
        if (*(int *)(uStack_14 + 0x14) != 0) {
          SMem3_FreeLockedAlways1(*(int *)(uStack_14 + 0x14),s_E__build_buildWoW_WoW_Source_Ui__00844334,0x76,0
                      );
        }
        PendingTextEmote_Unlink();
        PendingTextEmote_Unlink();
        SMem3_FreeLockedAlways1(uStack_14,s___AUPENDINGTEXTEMOTE___00844820,0xfffffffe,0);
      }
    }
    uStack_14 = uStack_18;
  } while( true );
}

