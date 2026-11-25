
void __fastcall Chat_FormatMinutesSecondsAbbr(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined1 local_c4 [128];
  undefined1 local_44 [64];
  
  if (DAT_00cf06e4 != 0) {
    iVar2 = thunk_CEzLcd_HandleIsSet();
    if (iVar2 != 0) {
      cVar1 = LCD_SlotIndexIsValid();
      if (cVar1 != '\0') {
        LCD_SetKindIfChanged();
        SStr_CopyCapped(&DAT_00cf05d8,param_1,0x7fffffff);
        SStr_PrintfVaStack(&DAT_00cf05d8,0x40,s__s__d_0084e4a4,param_1,param_2);
        DAT_00cf06f0 = param_3;
        iVar2 = thunk_ServerLink_TruncTickOrTsc();
        uVar3 = (uint)(DAT_00cf06f0 - iVar2) / 1000;
        uVar4 = uVar3 / 0x3c;
        puVar7 = DAT_00cf0638;
        if (DAT_00cf0638 != (uint *)0x0) {
          while ((*puVar7 != 0x16 &&
                 (uVar5 = -(uint)(0x16 < *puVar7) & 0xfffffffe, uVar5 != 0xffffffff))) {
            if ((int)(uVar5 + 1) < 0) {
              puVar7 = (uint *)puVar7[1];
            }
            else {
              puVar7 = (uint *)puVar7[2];
            }
            if (puVar7 == (uint *)0x0) {
              return;
            }
          }
          if (puVar7 != (uint *)0x0) {
            uVar6 = FrameScript_GetText(0);
            if (uVar4 == 0) {
              SStr_PrintfVaStack(local_44,0x40,s__d__s_00847fdc,uVar3 % 0x3c,uVar6);
            }
            else {
              uVar6 = FrameScript_GetText(0);
              SStr_PrintfVaStack(local_44,0x40,s__d__s__d__s_0087444c,uVar4,uVar6);
            }
            SStr_PrintfVaStack(local_c4,0x80,puVar7[0x15],&DAT_00cf05d8,local_44);
            CEzLcd_UpdateNodeTextOrCopyBuf(puVar7[7],local_c4);
            Code_558bec8b_38(0xff);
            CEzLcd_SyncButtonsAndTickIfIdle();
          }
        }
      }
    }
  }
  return;
}

