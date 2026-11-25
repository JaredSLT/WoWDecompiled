
undefined1 * CSimpleFontString_ApplyFrenchDe(void)

{
  short sVar1;
  char cVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short local_2004 [3];
  short local_1ffe [4075];
  undefined4 uStack_28;
  short *psStack_24;
  undefined4 uStack_20;
  undefined2 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  Crt_chkstk_Probe();
  uStack_10 = 0;
  uStack_14 = 0;
  uStack_18 = 0x7fffffff;
  uStack_20 = 0x1000;
  psStack_24 = local_2004;
  uStack_28 = 0x7719ca;
  SDir_Utf8ToWide();
  psVar3 = &DAT_00cf2cd0;
  psVar5 = local_2004;
  do {
    if (local_2004[0] == 0) {
      uStack_10 = 0;
      uStack_14 = 0;
      uStack_18 = 0x7fffffff;
      puStack_1c = &DAT_00cf2cd0;
      uStack_20 = 0x1000;
      psStack_24 = (short *)&DAT_00cf1cc8;
      *psVar3 = 0;
      uStack_28 = 0x771b52;
      Utf16ToUtf8_WriteCounts();
      return &DAT_00cf1cc8;
    }
    psVar4 = psVar5;
    if (*psVar5 == 0x7c) {
      psVar4 = psVar5 + 1;
      if ((*psVar4 == 0x32) && ((0x39 < (ushort)psVar5[2] || ((ushort)psVar5[2] < 0x30)))) {
        psVar4 = psVar5 + 2;
        sVar1 = *psVar4;
        while (sVar1 == 0x20) {
          psVar4 = psVar4 + 1;
          sVar1 = *psVar4;
        }
        if (*psVar4 == 0x4c) {
          sVar1 = psVar4[1];
          if (sVar1 == 0x27) {
            *psVar3 = 0x6c;
            psVar4 = psVar4 + 2;
            psVar3 = psVar3 + 1;
            *psVar3 = 0x27;
          }
          else if ((sVar1 == 0x65) && (psVar4[2] == 0x20)) {
            *psVar3 = 100;
            psVar3[1] = 0x75;
            psVar4 = psVar4 + 3;
            psVar3 = psVar3 + 2;
            *psVar3 = 0x20;
          }
          else {
            if ((sVar1 != 0x61) || (psVar4[2] != 0x20)) goto LAB_00771aae;
            *psVar3 = 100;
            psVar3[1] = 0x65;
            psVar3[2] = 0x20;
            psVar3[3] = 0x6c;
            psVar3[4] = 0x61;
            psVar4 = psVar4 + 3;
            psVar3 = psVar3 + 5;
            *psVar3 = 0x20;
          }
        }
        else {
LAB_00771aae:
          uStack_10 = 0x771ab3;
          cVar2 = CSimpleFontString_IsLatinVowel();
          if (((cVar2 == '\0') && (sVar1 = *psVar4, sVar1 != 0x68)) && (sVar1 != 0x48)) {
            if (sVar1 == 0x79) {
              uStack_10 = 0x771ad5;
              cVar2 = CSimpleFontString_IsLatinVowel();
              if (cVar2 != '\0') goto LAB_00771b03;
            }
            if (*psVar4 == 0x59) {
              uStack_10 = 0x771ae8;
              cVar2 = CSimpleFontString_IsLatinVowel();
              if (cVar2 != '\0') goto LAB_00771b03;
            }
            *psVar3 = 100;
            psVar3[1] = 0x65;
            psVar3 = psVar3 + 2;
            *psVar3 = 0x20;
          }
          else {
LAB_00771b03:
            *psVar3 = 100;
            psVar3 = psVar3 + 1;
            *psVar3 = 0x27;
          }
        }
      }
      else {
        *psVar3 = 0x7c;
      }
      psVar3 = psVar3 + 1;
    }
    *psVar3 = *psVar4;
    psVar5 = psVar4 + 1;
    psVar3 = psVar3 + 1;
    local_2004[0] = *psVar5;
  } while( true );
}

