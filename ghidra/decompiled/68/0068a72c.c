
void switchD_0068a687::switchdataD_0068a72c(void)

{
  undefined4 *puVar1;
  char *in_EAX;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  if (DAT_00c81d50 == 0) {
    iVar4 = 5;
    if (DAT_00c81d4c < 5) {
      uVar2 = DAT_00c81d58;
      if (DAT_00c81d58 == 0) {
        uVar2 = Pow2_HighestBitUnder8ElseStoreC(5);
      }
      iVar3 = (int)(5 % (ulonglong)uVar2);
      if (iVar3 != 0) {
        iVar4 = (uVar2 - iVar3) + 5;
      }
      LODArrays_Resize(iVar4);
    }
    if (DAT_00c81d50 < 5) {
      iVar4 = DAT_00c81d50 * 0x44;
      iVar3 = 5 - DAT_00c81d50;
      do {
        puVar1 = (undefined4 *)(iVar4 + DAT_00c81d54);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          Code_8bc133c9_2();
          ClearFourDwordsInPlace();
          Code_8bc133c9_3();
        }
        iVar4 = iVar4 + 0x44;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    DAT_00c81d50 = 5;
    uVar2 = 0;
    do {
      LODGrid_FillUvStripAndBands(*(undefined4 *)((int)&DAT_0086a040 + uVar2));
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x14);
  }
  return;
}

