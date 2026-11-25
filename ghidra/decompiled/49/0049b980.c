
void __fastcall ChatFrame_InsertChannel(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  
  iVar2 = SStr_CmpNI_2();
  uVar1 = DAT_00b4fe00;
  if (iVar2 == 0) {
    if (DAT_00b4fe00 != 0) {
      uVar3 = 0;
      piVar5 = DAT_00b4fe04;
      do {
        if (*piVar5 == 0) {
          DAT_00b4fe04[uVar3 * 0x28] = uVar3 + 1;
          SStr_CopyCapped(DAT_00b4fe04 + uVar3 * 0x28 + 1,param_1,0x80);
          DAT_00b4fe04[uVar3 * 0x28 + 0x25] = param_2;
          DAT_00b4fe04[uVar3 * 0x28 + 0x27] = 1;
          return;
        }
        uVar3 = uVar3 + 1;
        piVar5 = piVar5 + 0x28;
      } while (uVar3 < DAT_00b4fe00);
    }
    if (DAT_00b4fe00 == 10) {
      Player_C_FormatIndexedMessage(0x199);
      return;
    }
    uVar3 = DAT_00b4fe00 + 1;
    if (DAT_00b4fe00 < uVar3) {
      if (DAT_00b4fdfc < uVar3) {
        iVar2 = DAT_00b4fe08;
        if (DAT_00b4fe08 == 0) {
          iVar2 = ChatChannel_GrowthStep(uVar3);
        }
        uVar4 = ChatChannel_RoundCapacity(uVar3,iVar2);
        ChatChannel_SetCapacity(uVar4);
      }
      if (DAT_00b4fe00 < uVar3) {
        iVar7 = DAT_00b4fe00 * 0xa0;
        iVar2 = uVar3 - DAT_00b4fe00;
        do {
          if (iVar7 + (int)DAT_00b4fe04 != 0) {
            PendingUserList_InitSentinel();
          }
          iVar7 = iVar7 + 0xa0;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    else {
      uVar6 = uVar3;
      if (uVar3 < DAT_00b4fe00) {
        do {
          ChatChannel_ClearPendingUsers(0);
          uVar6 = uVar6 + 1;
        } while (uVar6 < DAT_00b4fe00);
      }
    }
    DAT_00b4fe00 = uVar3;
    DAT_00b4fe04[uVar1 * 0x28] = uVar3;
    SStr_CopyCapped(DAT_00b4fe04 + uVar1 * 0x28 + 1,param_1,0x80);
    DAT_00b4fe04[uVar1 * 0x28 + 0x25] = param_2;
    DAT_00b4fe04[uVar1 * 0x28 + 0x27] = 1;
  }
  return;
}

