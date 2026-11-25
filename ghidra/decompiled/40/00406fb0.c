
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: The reveal */

void TheReveal(void)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_8;
  
  psVar1 = (short *)&stack0xffffffe8;
  if (DAT_008828e4 != 0) {
    iVar4 = (int)(DAT_008828e4 + -8 + (DAT_008828e4 + -8 >> 0x1f & 3U)) >> 2;
    local_8 = 0;
    iVar6 = 0;
    if (0 < iVar4) {
      puVar5 = (undefined4 *)(DAT_008828e8 + 0xec);
      do {
        puVar5[-6] = DAT_008828a4;
        *puVar5 = DAT_008828a4;
        puVar5[6] = DAT_008828a4;
        puVar5[0xc] = DAT_008828a4;
        iVar6 = local_8;
        if (_DAT_00882be4 < (float)local_8 / (float)(iVar4 + -1)) break;
        puVar5 = puVar5 + 0x18;
        iVar6 = local_8 + 1;
        local_8 = iVar6;
      } while (iVar6 < iVar4);
    }
    Crt_chkstk_Probe();
    psVar2 = (short *)&stack0xffffffe8;
    if (0 < iVar6) {
      sVar3 = 8;
      do {
        psVar1[1] = sVar3 + 1;
        psVar1[3] = sVar3 + 1;
        *psVar1 = sVar3;
        psVar1[2] = sVar3 + 2;
        psVar1[4] = sVar3 + 3;
        psVar1[5] = sVar3 + 2;
        psVar1 = psVar1 + 6;
        sVar3 = sVar3 + 4;
        iVar6 = iVar6 + -1;
        psVar2 = psVar1;
      } while (iVar6 != 0);
    }
    psVar2[1] = 1;
    psVar2[3] = 1;
    psVar2[7] = 5;
    psVar2[9] = 5;
    *psVar2 = 0;
    psVar2[2] = 2;
    psVar2[4] = 3;
    psVar2[5] = 2;
    psVar2[6] = 4;
    psVar2[8] = 6;
    psVar2[10] = 7;
    psVar2[0xb] = 6;
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGxDevice_StoreEd2cThenCopyFiveStreams(0x18,0,0,DAT_008828e8 + 0x14,0x18,0,0,DAT_008828e8 + 0xc,0x18,0,0);
    CGxDevice_ResizeAndFillCchIfEd2c(&stack0xffffffe8);
    RetOnly_226();
  }
  return;
}

