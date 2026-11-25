
void ChatFrame_ReleaseHeldChat(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 local_34 [32];
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_008435fc == 0) {
    if ((((uint)DAT_00b4fdc4 & 1) != 0) || (local_14 = DAT_00b4fdc4, DAT_00b4fdc4 == (int *)0x0)) {
      local_14 = (int *)0x0;
    }
    while ((piVar6 = local_14, ((uint)piVar6 & 1) == 0 && (piVar6 != (int *)0x0))) {
      local_14 = (int *)piVar6[1];
      if (piVar6[9] != 0) {
        piVar5 = piVar6 + 4;
        piVar6[9] = 0;
        local_10 = 0;
        local_c = 0;
        if ((piVar6[4] == 0 && piVar6[5] == 0) ||
           (local_10 = NameCache_GetOrQuery(piVar6[4],piVar6[5],piVar5,ChatFrame_FlushPendingChat,0,0),
           local_14 = local_14, local_10 != 0)) {
          if ((piVar6[0x2c] == 0 && piVar6[0x2d] == 0) ||
             (local_c = NameCache_GetOrQuery(piVar6[0x2c],piVar6[0x2d],piVar6 + 0x2c,ChatFrame_FlushPendingChat,0,0),
             local_14 = local_14, local_c != 0)) {
            local_8 = TheTypedLookup(*piVar5,piVar6[5],0xa06);
            if ((local_8 != 0) &&
               (((iVar4 = piVar6[2], iVar4 == 0 || (iVar4 == 5)) || (iVar4 == 1)))) {
              iVar4 = 1;
              do {
                SStr_PrintfVaStack(local_34,0x20,s_LAUGH_WORD_d_00844838,iVar4);
                pcVar2 = (char *)FrameScript_GetText(0);
                if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
                  if ((piVar6[2] != 0) && (piVar6[2] != 5)) goto LAB_0049d3c0;
                  uVar7 = 0;
                  iVar4 = SStr_Len(piVar6[6]);
                  if (piVar6[2] == 5) {
                    uVar7 = 3;
                  }
                  else if (iVar4 != 0) {
                    cVar1 = *(char *)(iVar4 + -1 + piVar6[6]);
                    if (cVar1 == '?') {
                      uVar7 = 1;
                    }
                    else if (cVar1 == '!') {
                      uVar7 = 2;
                    }
                  }
                  goto LAB_0049d3b8;
                }
                iVar3 = SStr_CmpNI(pcVar2,piVar6[6],0x7fffffff);
                iVar4 = iVar4 + 1;
              } while (iVar3 != 0);
              uVar7 = 4;
LAB_0049d3b8:
              Unit_C_DispatchTableUnlessFlag200000(uVar7);
            }
LAB_0049d3c0:
            iVar4 = piVar6[2];
            local_8 = piVar6[6];
            if ((((iVar4 == 0xb) || (iVar4 == 0xc)) ||
                ((iVar4 == 0xd || (((iVar4 == 0x1a || (iVar4 == 0x52)) || (iVar4 == 0x53)))))) ||
               (iVar4 == 0x54)) {
              QuestTextParser_ExpandTokens(0x800,piVar5);
            }
            ChatFrame_DisplayChatLine(local_10,piVar6[8],piVar6 + 0xb,local_c,piVar6 + 0x2e,piVar6[0x30],
                         piVar6[0x30] >> 0x1f,0,0,0);
            if (piVar6[6] != 0) {
              SMem3_FreeLockedAlways1(piVar6[6],s_E__build_buildWoW_WoW_Source_Ui__00844334,99,0);
            }
            if (piVar6[7] != 0) {
              SMem3_FreeLockedAlways1(piVar6[7],s_E__build_buildWoW_WoW_Source_Ui__00844334,99,0);
            }
            if (*piVar6 != 0) {
              piVar5 = (int *)PENDINGCHAT_PrevLink(0xffffffff);
              *piVar5 = *piVar6;
              *(int *)(*piVar6 + 4) = piVar6[1];
              *piVar6 = 0;
              piVar6[1] = 0;
            }
            SMem3_FreeLockedAlways1(piVar6,s___AUPENDINGCHAT___0084436c,0xfffffffe,0);
            local_14 = local_14;
          }
        }
      }
    }
  }
  return;
}

