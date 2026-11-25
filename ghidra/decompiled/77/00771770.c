
undefined1 * CSimpleFontString_ExpandPipe1Wide(void)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short local_2004 [3];
  short local_1ffe [4075];
  undefined4 uStack_28;
  short *psStack_24;
  undefined4 uStack_20;
  undefined2 *puStack_1c;
  undefined4 uStack_18;
  short *psStack_14;
  short *psStack_10;
  
  Crt_chkstk_Probe();
  psStack_10 = (short *)0x0;
  psStack_14 = (short *)0x0;
  uStack_18 = 0x7fffffff;
  uStack_20 = 0x1000;
  psStack_24 = local_2004;
  uStack_28 = 0x77179a;
  SDir_Utf8ToWide();
  psVar4 = &DAT_00cf2cd0;
  psVar2 = local_2004;
  do {
    if (local_2004[0] == 0) {
      psStack_10 = (short *)0x0;
      psStack_14 = (short *)0x0;
      uStack_18 = 0x7fffffff;
      puStack_1c = &DAT_00cf2cd0;
      uStack_20 = 0x1000;
      psStack_24 = (short *)&DAT_00cf1cc8;
      *psVar4 = 0;
      uStack_28 = 0x77189b;
      Utf16ToUtf8_WriteCounts();
      return &DAT_00cf1cc8;
    }
    sVar1 = *psVar2;
    psVar3 = psVar2;
    if (sVar1 == 0x7c) {
      sVar1 = psVar2[1];
      psVar3 = psVar2 + 1;
      if (sVar1 != 0x31) {
LAB_0077185e:
        *psVar4 = 0x7c;
        psVar4 = psVar4 + 1;
        goto LAB_00771866;
      }
      psStack_14 = psVar2 + 2;
      if (((ushort)psVar2[2] < 0x3a) && (0x2f < (ushort)psVar2[2])) goto LAB_0077185e;
      sVar1 = *psStack_14;
      psStack_10 = psStack_14;
      while ((sVar1 != 0 && (psStack_10 = psStack_10 + 1, sVar1 != 0x3b))) {
        sVar1 = *psStack_10;
      }
      sVar1 = *psStack_10;
      psVar3 = psStack_10;
      while ((sVar1 != 0 && (psVar3 = psVar3 + 1, sVar1 != 0x3b))) {
        sVar1 = *psVar3;
      }
      psVar3 = psVar3 + -1;
      uStack_18 = 0x77183b;
      psVar2 = (short *)CSimpleFontString_PickAltByBatchim();
      sVar1 = *psVar2;
      while ((sVar1 != 0 && (sVar1 != 0x3b))) {
        *psVar4 = sVar1;
        psVar2 = psVar2 + 1;
        psVar4 = psVar4 + 1;
        sVar1 = *psVar2;
      }
    }
    else {
LAB_00771866:
      *psVar4 = sVar1;
      psVar4 = psVar4 + 1;
    }
    psVar2 = psVar3 + 1;
    local_2004[0] = *psVar2;
  } while( true );
}

