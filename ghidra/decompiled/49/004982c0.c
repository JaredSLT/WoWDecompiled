
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ChatFrame_InitColorTable(void)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_c;
  uint local_8;
  
  uVar2 = DAT_00c0db58;
  local_8 = 0;
  if (DAT_00c0db58 != 0) {
    local_c = 0;
    do {
      if ((((-1 < local_c) && ((int)local_8 < (int)DAT_00c0db58)) &&
          (iVar9 = local_c + DAT_00c0db54, iVar9 != 0)) &&
         ((pcVar1 = *(char **)(iVar9 + 8), pcVar1 != (char *)0x0 && (*pcVar1 != '\0')))) {
        uVar3 = SStr_Len(pcVar1);
        uVar8 = *(uint *)(iVar9 + 4);
        if (DAT_00b6e5bc != 0xffffffff) {
          puVar6 = *(uint **)(DAT_00b6e5b4 + (DAT_00b6e5bc & uVar8) * 0xc + 8);
          if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
            puVar6 = (uint *)0x0;
          }
          while ((((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0))) {
            if ((*puVar6 == uVar8) && ((puVar6[5] == uVar3 && (puVar6[6] == 0)))) goto LAB_004983a9;
            iVar4 = TSExplicitList_WORDLIST_LinkOrSentinel(puVar6);
            puVar6 = *(uint **)(iVar4 + 4);
          }
        }
        uVar8 = *(uint *)(iVar9 + 4);
        puVar6 = (uint *)LanguageWords_HashInsert(uVar8,0,0);
        *puVar6 = uVar8;
        puVar6[5] = uVar3;
        puVar6[6] = 0;
LAB_004983a9:
        uVar8 = puVar6[8] + 1;
        if (puVar6[7] < uVar8) {
          uVar3 = puVar6[10];
          if (uVar3 == 0) {
            uVar3 = LanguageWords_Pow2Clamp(uVar8);
          }
          uVar5 = LanguageWords_AlignCount(uVar8,uVar3);
          LanguageWordsRec_SetCapacity(uVar5);
        }
        uVar8 = puVar6[8];
        puVar6[8] = uVar8 + 1;
        *(int *)(puVar6[9] + uVar8 * 4) = iVar9;
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0xc;
    } while (local_8 < uVar2);
  }
  uVar8 = 0;
  do {
    SStr_CopyCapped(&DAT_00b4e518 + uVar8,&DAT_00804710 + uVar8,0x40);
    (&DAT_00b4e558)[uVar8] = (&DAT_00804750)[uVar8];
    (&DAT_00b4e559)[uVar8] = (&DAT_00804751)[uVar8];
    (&DAT_00b4e55a)[uVar8] = (&DAT_00804752)[uVar8];
    uVar8 = uVar8 + 0x43;
  } while (uVar8 < 0x189a);
  if (DAT_00b4e500 < 10) {
    ChatColorInfo_Grow(10 - DAT_00b4e500,1);
  }
  iVar9 = 0;
  DAT_00b4e500 = 10;
  uVar8 = 0;
  do {
    iVar9 = iVar9 + 1;
    SStr_PrintfVaStack(DAT_00b4e504 + uVar8,0x40,s_CHANNEL_d_00844328,iVar9);
    *(undefined1 *)(DAT_00b4e504 + 0x40 + uVar8) = DAT_00b4e902;
    *(undefined1 *)(DAT_00b4e504 + 0x41 + uVar8) = DAT_00b4e903;
    *(undefined1 *)(DAT_00b4e504 + 0x42 + uVar8) = DAT_00b4e904;
    uVar8 = uVar8 + 0x43;
  } while (uVar8 < 0x29e);
  uVar8 = 0;
  do {
    (&DAT_00b4fe50)[uVar8 * 0x98] = 0;
    (&DAT_00b4fed4)[uVar8 * 0x26] = 0;
    (&DAT_00b4fedc)[uVar8 * 0x26] = 1;
    (&DAT_00b4fee0)[uVar8 * 0x26] = 0;
    (&DAT_00b4fee4)[uVar8 * 0x26] = 0;
    ColorTable_PackFourBytes(0,0,0,0);
    (&DAT_00b4fed8)[uVar8 * 0x26] = uVar2;
    PAD_SetCount(10);
    DwordArray_GrowCountTagH(10);
    uVar3 = 0;
    do {
      *(undefined4 *)(uVar3 + (&DAT_00b4febc)[uVar8 * 0x26]) = 0;
      *(undefined4 *)(uVar3 + (&DAT_00b4fecc)[uVar8 * 0x26]) = 0;
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x28);
    if (uVar8 == 0) {
      DAT_00b4fe70 = 0x1010101;
      DAT_00b4fe74 = 0x1010101;
      DAT_00b4fee4 = 1;
      _DAT_00b4fe78 = 0x101;
    }
    else if (uVar8 == 1) {
      DAT_00b4ff7c = 1;
      DAT_00b4ff78 = 1;
      iVar9 = 10;
      uVar3 = 0x78;
      do {
        *(bool *)((int)&DAT_00b4ff08 + iVar9) = (&DAT_00805fb4)[uVar3] != '\0';
        uVar3 = uVar3 + 0xc;
        iVar9 = iVar9 + 1;
      } while (uVar3 < 0x330);
    }
    else {
      puVar10 = &DAT_00b4fe70 + uVar8 * 0x26;
      for (iVar9 = 0x11; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 10);
  iVar9 = DAT_00b4e4f0;
  if (DAT_00c0e044 != 0) {
    iVar7 = DAT_00c0e044 * 100 + DAT_00c0e040;
    iVar4 = DAT_00c0e044;
    do {
      iVar4 = iVar4 + -1;
      iVar7 = iVar7 + -100;
      if ((iVar4 < 0) || (iVar9 = iVar7, DAT_00c0e044 <= iVar4)) {
        iVar9 = 0;
      }
    } while (((*(uint *)(iVar9 + 0x10) & 0x200) == 0) && (iVar9 = DAT_00b4e4f0, iVar4 != 0));
  }
  DAT_00b4e4f0 = iVar9;
  DAT_00b6e5dc = 0;
  DAT_00b6e5c8 = 0;
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  return;
}

