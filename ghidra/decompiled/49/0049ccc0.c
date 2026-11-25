
void __fastcall ChatFrame_FlushPendingChat(undefined4 param_1,int *param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_68 [32];
  int iStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  uint uStack_14;
  
  piStack_1c = param_2;
  if (((DAT_00b4fdc4 & 1) == 0) && (DAT_00b4fdc4 != 0)) {
    uStack_14 = DAT_00b4fdc4;
  }
  else {
    uStack_14 = 0;
  }
LAB_0049cd00:
  do {
    uVar6 = uStack_14;
    if (((uStack_14 & 1) != 0) || (uStack_14 == 0)) {
      iVar3 = 0;
      piStack_18 = (int *)0x0;
      if (DAT_00b4fe00 != 0) {
        do {
          uStack_14 = *(uint *)(iVar3 + 0x8c + DAT_00b4fe04);
          if (((uStack_14 & 1) == 0) && (uStack_14 != 0)) {
            if (((uStack_14 & 1) != 0) || (uStack_14 == 0)) {
              uStack_14 = 0;
            }
            while (((uStack_14 & 1) == 0 && (uStack_14 != 0))) {
              if ((*(int *)(uStack_14 + 8) == *piStack_1c) &&
                 ((*(int *)(uStack_14 + 0xc) == piStack_1c[1] && (param_4 == '\0')))) {
                uVar6 = *(uint *)(uStack_14 + 4);
                if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
                  uVar6 = 0;
                }
                ChatChannel_UnlinkNode();
                ChatChannel_UnlinkNode();
                SMem3_FreeLockedAlways1(uStack_14,s___AUPENDINGUSERLIST___00844224,0xfffffffe,0);
                uStack_14 = uVar6;
              }
              else {
                uStack_14 = *(uint *)(uStack_14 + 4);
              }
            }
            ChatChannel_FlushPendingUsers();
          }
          piStack_18 = (int *)((int)piStack_18 + 1);
          iVar3 = iVar3 + 0xa0;
        } while (piStack_18 < DAT_00b4fe00);
      }
      return;
    }
    uStack_28 = *(uint *)(uStack_14 + 4);
    if (*(int *)(uStack_14 + 0x24) == 0) {
      iStack_48 = *piStack_1c;
      iVar3 = *(int *)(uStack_14 + 0x10);
      iVar5 = *(int *)(uStack_14 + 0x14);
      piVar1 = (int *)(uStack_14 + 0x10);
      if (((iVar3 == iStack_48) && (iVar5 == piStack_1c[1])) ||
         ((*(int *)(uStack_14 + 0xb0) == iStack_48 && (*(int *)(uStack_14 + 0xb4) == piStack_1c[1]))
         )) {
        piStack_24 = (int *)0x0;
        iStack_20 = 0;
        piStack_18 = piVar1;
        if (iVar3 != 0 || iVar5 != 0) {
          uStack_38 = 0;
          uStack_34 = 0;
          piStack_24 = (int *)NameCache_GetOrQuery(iVar3,iVar5,&uStack_38,0,0,0);
        }
        if (*(int *)(uStack_14 + 0xb0) != 0 || *(int *)(uStack_14 + 0xb4) != 0) {
          uStack_40 = 0;
          uStack_3c = 0;
          iStack_20 = NameCache_GetOrQuery(*(int *)(uStack_14 + 0xb0),*(int *)(uStack_14 + 0xb4),&uStack_40,
                                   0,0,0);
        }
        iVar3 = *piVar1;
        iVar5 = *(int *)(uVar6 + 0x14);
        if (((iVar3 == 0 && iVar5 == 0) || (piStack_24 != (int *)0x0)) &&
           ((*(int *)(uStack_14 + 0xb0) == 0 && *(int *)(uStack_14 + 0xb4) == 0 || (iStack_20 != 0))
           )) {
          if (DAT_008435fc != 0) {
            *(undefined4 *)(uStack_14 + 0x24) = 1;
            uStack_14 = uStack_28;
            goto LAB_0049cd00;
          }
          iVar3 = TheTypedLookup(iVar3,iVar5,0x991);
          if ((iVar3 != 0) &&
             (((iVar3 = *(int *)(uStack_14 + 8), iVar3 == 0 || (iVar3 == 5)) || (iVar3 == 1)))) {
            iVar3 = 1;
            do {
              SStr_PrintfVaStack(auStack_68,0x20,s_LAUGH_WORD_d_00844838,iVar3);
              pcVar4 = (char *)FrameScript_GetText(0);
              if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
                if ((*(int *)(uStack_14 + 8) != 0) && (*(int *)(uStack_14 + 8) != 5))
                goto LAB_0049cf33;
                uVar7 = 0;
                iVar3 = SStr_Len(*(undefined4 *)(uStack_14 + 0x18));
                if (*(int *)(uStack_14 + 8) == 5) {
                  uVar7 = 3;
                }
                else if (iVar3 != 0) {
                  cVar2 = *(char *)(iVar3 + -1 + *(int *)(uStack_14 + 0x18));
                  if (cVar2 == '?') {
                    uVar7 = 1;
                  }
                  else if (cVar2 == '!') {
                    uVar7 = 2;
                  }
                }
                goto LAB_0049cf29;
              }
              iVar5 = SStr_CmpNI(pcVar4,*(undefined4 *)(uStack_14 + 0x18),0x7fffffff);
              iVar3 = iVar3 + 1;
            } while (iVar5 != 0);
            uVar7 = 4;
LAB_0049cf29:
            Unit_C_DispatchTableUnlessFlag200000(uVar7);
          }
LAB_0049cf33:
          iVar3 = *(int *)(uStack_14 + 8);
          uStack_2c = *(undefined4 *)(uStack_14 + 0x18);
          if (((((iVar3 == 0xb) || (iVar3 == 0xc)) || (iVar3 == 0xd)) ||
              ((iVar3 == 0x1a || (iVar3 == 0x52)))) || ((iVar3 == 0x53 || (iVar3 == 0x54)))) {
            QuestTextParser_ExpandTokens(0x800,piStack_18);
          }
          piStack_18 = *(int **)(uStack_14 + 0x1c);
          if (piStack_18 == (int *)0x0) {
            piStack_18 = piStack_24;
          }
          ChatFrame_DisplayChatLine(piStack_18,*(undefined4 *)(uStack_14 + 0x20),uStack_14 + 0x2c,iStack_20,
                       uStack_14 + 0xb8,*(int *)(uStack_14 + 0xc0),
                       *(int *)(uStack_14 + 0xc0) >> 0x1f,0,0,0);
        }
        else if ((((iVar3 != *piStack_1c) || (iVar5 != piStack_1c[1])) || (piStack_24 != (int *)0x0)
                 ) && (((*(int *)(uStack_14 + 0xb0) != *piStack_1c ||
                        (*(int *)(uStack_14 + 0xb4) != piStack_1c[1])) || (iStack_20 != 0))))
        goto LAB_0049cfe0;
        ChatFrame_FreePendingStrings();
        SMem3_FreeLockedAlways1(uStack_14,s___AUPENDINGCHAT___0084436c,0xfffffffe,0);
      }
    }
LAB_0049cfe0:
    uStack_14 = uStack_28;
  } while( true );
}

