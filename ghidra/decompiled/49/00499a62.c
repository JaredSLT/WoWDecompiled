
void __fastcall ChatConfig_WriteChannelsAndWindows(int param_1,undefined4 param_2)

{
  char *in_EAX;
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  undefined **ppuVar4;
  int iVar5;
  int iVar6;
  int unaff_EDI;
  byte in_CF;
  undefined4 *puVar7;
  undefined1 auStack_11c [256];
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  char *pcStack_c;
  undefined4 auStack_8 [2];
  
  *(int *)(unaff_EDI + -0x7056ffb7) = *(int *)(unaff_EDI + -0x7056ffb7) + param_1 + (uint)in_CF;
  *in_EAX = *in_EAX + (char)param_2;
  DAT_90004996 = DAT_90004996 + (char)((uint)(param_1 + -3) >> 8);
  if (CONCAT22((short)((uint)param_2 >> 0x10),
               CONCAT11((char)((uint)param_2 >> 8) + (char)param_1 + -1,(char)param_2)) != -1) {
    iVar6 = 0;
    auStack_8[0] = 0;
    SStr_PrintfVaStack(auStack_11c,0x100,s_VERSION__d_008444ec,2);
    puVar7 = auStack_8;
    uVar1 = SStr_Len(auStack_11c);
    OsFile_WriteFile(uVar1,puVar7);
    SStr_PrintfVaStack(auStack_11c,0x100,s_ADDEDVERSION__d_008444d8,2);
    puVar7 = auStack_8;
    uVar1 = SStr_Len(auStack_11c);
    OsFile_WriteFile(uVar1,puVar7);
    pcVar2 = &DAT_008443c8;
    if (DAT_00843608 != 1) {
      pcVar2 = s_STANDARD_008443d0;
    }
    SStr_PrintfVaStack(auStack_11c,0x100,s__s__s_008444d0,PTR_s_OPTION_GUILD_RECRUITMENT_CHANNEL_00843614,
                 pcVar2);
    puVar7 = auStack_8;
    uVar1 = SStr_Len(auStack_11c);
    OsFile_WriteFile(uVar1,puVar7);
    puVar7 = auStack_8;
    uVar1 = SStr_Len(s_CHANNELS_008444c4);
    OsFile_WriteFile(uVar1,puVar7);
    if (DAT_00b4fe00 != 0) {
      uVar3 = 0;
      iVar5 = DAT_00b4fe04;
      do {
        if (((*(int *)(iVar5 + iVar6) != 0) && (*(int *)(iVar5 + 0x9c + iVar6) == 0)) &&
           (*(int *)(iVar5 + 0x94 + iVar6) == 0)) {
          SStr_PrintfVaStack(auStack_11c,0x100,&DAT_008444c0,iVar5 + 4 + iVar6);
          puVar7 = auStack_8;
          uVar1 = SStr_Len(auStack_11c);
          OsFile_WriteFile(uVar1,puVar7);
          iVar5 = DAT_00b4fe04;
        }
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + 0xa0;
      } while (uVar3 < DAT_00b4fe00);
    }
    puVar7 = auStack_8;
    uVar1 = SStr_Len(s_END_008444b8);
    OsFile_WriteFile(uVar1,puVar7);
    SStr_PrintfVaStack(auStack_11c,0x100,s_ZONECHANNELS__d_008444a4,DAT_00b6e5e0);
    puVar7 = auStack_8;
    uVar1 = SStr_Len(auStack_11c);
    OsFile_WriteFile(uVar1,puVar7);
    puVar7 = auStack_8;
    uVar1 = SStr_Len(s_COLORS_0084449c);
    OsFile_WriteFile(uVar1,puVar7);
    uVar3 = 0;
    do {
      if ((&DAT_00b4e518)[uVar3] != '\0') {
        SStr_PrintfVaStack(auStack_11c,0x100,s__s__d__d__d_0084448c,&DAT_00b4e518 + uVar3,
                     (&DAT_00b4e558)[uVar3],(&DAT_00b4e559)[uVar3],(&DAT_00b4e55a)[uVar3]);
        puVar7 = auStack_8;
        uVar1 = SStr_Len(auStack_11c);
        OsFile_WriteFile(uVar1,puVar7);
      }
      uVar3 = uVar3 + 0x43;
    } while (uVar3 < 0x189a);
    uVar3 = 0;
    if (DAT_00b4e500 != 0) {
      iVar6 = 0;
      do {
        iVar5 = DAT_00b4e504 + iVar6;
        if (*(char *)(DAT_00b4e504 + iVar6) != '\0') {
          SStr_PrintfVaStack(auStack_11c,0x100,s__s__d__d__d_0084448c,iVar5,*(undefined1 *)(iVar5 + 0x40),
                       *(undefined1 *)(iVar5 + 0x41),*(undefined1 *)(iVar5 + 0x42));
          puVar7 = auStack_8;
          uVar1 = SStr_Len(auStack_11c);
          OsFile_WriteFile(uVar1,puVar7);
        }
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + 0x43;
      } while (uVar3 < DAT_00b4e500);
    }
    puVar7 = auStack_8;
    uVar1 = SStr_Len(s_END_008444b8);
    OsFile_WriteFile(uVar1,puVar7);
    iStack_1c = 0;
    uStack_14 = 0;
    do {
      iStack_1c = iStack_1c + 1;
      SStr_PrintfVaStack(auStack_11c,0x100,s_WINDOW__d_00844480,iStack_1c);
      puVar7 = auStack_8;
      uVar1 = SStr_Len(auStack_11c);
      OsFile_WriteFile(uVar1,puVar7);
      uVar3 = uStack_14;
      if ((&DAT_00b4fe50)[uStack_14] != '\0') {
        SStr_PrintfVaStack(auStack_11c,0x100,s_NAME__s_00844474,&DAT_00b4fe50 + uStack_14);
        puVar7 = auStack_8;
        uVar1 = SStr_Len(auStack_11c);
        OsFile_WriteFile(uVar1,puVar7);
      }
      SStr_PrintfVaStack(auStack_11c,0x100,s_SIZE__d_00844468,*(undefined4 *)((int)&DAT_00b4fed4 + uVar3))
      ;
      puVar7 = auStack_8;
      uVar1 = SStr_Len(auStack_11c);
      OsFile_WriteFile(uVar1,puVar7);
      SStr_PrintfVaStack(auStack_11c,0x100,s_COLOR__d__d__d__d_00844454,
                   *(undefined1 *)((int)&DAT_00b4fed8 + uVar3 + 2),
                   *(undefined1 *)((int)&DAT_00b4fed8 + uVar3 + 1),
                   *(undefined1 *)((int)&DAT_00b4fed8 + uVar3),
                   *(undefined1 *)((int)&DAT_00b4fed8 + uVar3 + 3));
      puVar7 = auStack_8;
      uVar1 = SStr_Len(auStack_11c);
      OsFile_WriteFile(uVar1,puVar7);
      SStr_PrintfVaStack(auStack_11c,0x100,s_LOCKED__d_00844448,*(int *)((int)&DAT_00b4fedc + uVar3) != 0)
      ;
      puVar7 = auStack_8;
      uVar1 = SStr_Len(auStack_11c);
      OsFile_WriteFile(uVar1,puVar7);
      SStr_PrintfVaStack(auStack_11c,0x100,s_DOCKED__d_0084443c,
                   *(undefined4 *)((int)&DAT_00b4fee0 + uVar3));
      puVar7 = auStack_8;
      uVar1 = SStr_Len(auStack_11c);
      OsFile_WriteFile(uVar1,puVar7);
      SStr_PrintfVaStack(auStack_11c,0x100,s_SHOWN__d_00844430,*(int *)((int)&DAT_00b4fee4 + uVar3) != 0);
      puVar7 = auStack_8;
      uVar1 = SStr_Len(auStack_11c);
      OsFile_WriteFile(uVar1,puVar7);
      puVar7 = auStack_8;
      uVar1 = SStr_Len(s_MESSAGES_00844424);
      OsFile_WriteFile(uVar1,puVar7);
      pcStack_c = (char *)((int)&DAT_00b4fe70 + uVar3);
      ppuVar4 = &PTR_s_SYSTEM_00805fb0;
      uStack_10 = 0x44;
      do {
        if (*pcStack_c != '\0') {
          SStr_PrintfVaStack(auStack_11c,0x100,&DAT_008444c0,*ppuVar4,ppuVar4[1],ppuVar4[2]);
          puVar7 = auStack_8;
          uVar1 = SStr_Len(auStack_11c);
          OsFile_WriteFile(uVar1,puVar7);
        }
        pcStack_c = pcStack_c + 1;
        ppuVar4 = ppuVar4 + 3;
        uStack_10 = uStack_10 + -1;
      } while (uStack_10 != 0);
      puVar7 = auStack_8;
      uVar1 = SStr_Len(s_END_008444b8);
      OsFile_WriteFile(uVar1,puVar7);
      puVar7 = auStack_8;
      uVar1 = SStr_Len(s_CHANNELS_008444c4);
      OsFile_WriteFile(uVar1,puVar7);
      uStack_10 = 0;
      pcStack_c = (char *)0x0;
      iVar6 = DAT_00b4fe04;
      if (*(int *)((int)&DAT_00b4feb8 + uVar3) != 0) {
        do {
          if (*(int *)(*(int *)((int)&DAT_00b4febc + uVar3) + (int)pcStack_c * 4) != 0) {
            iVar5 = *(int *)(*(int *)((int)&DAT_00b4fecc + uStack_14) + (int)pcStack_c * 4);
            if (iVar5 != 0) {
              uStack_10 = uStack_10 | 1 << ((char)iVar5 - 1U & 0x1f);
            }
            iVar5 = 0;
            uStack_18 = 0;
            if (DAT_00b4fe00 != 0) {
              do {
                iVar6 = SStr_CmpNI(iVar6 + 4 + iVar5,
                                     *(undefined4 *)
                                      (*(int *)((int)&DAT_00b4febc + uVar3) + (int)pcStack_c * 4),
                                     0x7fffffff);
                if ((iVar6 == 0) &&
                   ((iVar6 = *(int *)(DAT_00b4fe04 + 0x9c + iVar5), iVar6 == 0 || (iVar6 == 3)))) {
                  SStr_PrintfVaStack(auStack_11c,0x100,&DAT_008444c0,
                               *(undefined4 *)
                                (*(int *)((int)&DAT_00b4febc + uVar3) + (int)pcStack_c * 4));
                  puVar7 = auStack_8;
                  uVar1 = SStr_Len(auStack_11c);
                  OsFile_WriteFile(uVar1,puVar7);
                  iVar6 = DAT_00b4fe04;
                  break;
                }
                uStack_18 = uStack_18 + 1;
                iVar5 = iVar5 + 0xa0;
                iVar6 = DAT_00b4fe04;
              } while (uStack_18 < DAT_00b4fe00);
            }
          }
          pcStack_c = (char *)((int)pcStack_c + 1);
        } while (pcStack_c < *(uint *)((int)&DAT_00b4feb8 + uVar3));
      }
      puVar7 = auStack_8;
      uVar1 = SStr_Len(s_END_008444b8);
      OsFile_WriteFile(uVar1,puVar7);
      SStr_PrintfVaStack(auStack_11c,0x100,s_ZONECHANNELS__d_008444a4,DAT_00b6e5e0 & uStack_10);
      puVar7 = auStack_8;
      uVar1 = SStr_Len(auStack_11c);
      OsFile_WriteFile(uVar1,puVar7);
      puVar7 = auStack_8;
      uVar1 = SStr_Len(s_END_008444b8);
      OsFile_WriteFile(uVar1,puVar7);
      uStack_14 = uStack_14 + 0x98;
    } while (uStack_14 < 0x5f0);
  }
  return;
}

