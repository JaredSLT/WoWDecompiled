
void CGxDevice_FillIndexRuns6Or12(undefined4 param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  psVar1 = (short *)CGxDevice_CallVfuncA8();
  if (param_2 == 6) {
    sVar2 = 0;
    iVar3 = 0x1000;
    do {
      *psVar1 = sVar2;
      psVar1[1] = sVar2 + 1;
      psVar1[2] = sVar2 + 2;
      psVar1[3] = sVar2 + 3;
      psVar1[4] = sVar2 + 2;
      psVar1[5] = sVar2 + 1;
      psVar1 = psVar1 + 6;
      sVar2 = sVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  else if (param_2 == 0xc) {
    sVar2 = 0;
    iVar3 = 0xaaa;
    do {
      psVar1[1] = sVar2 + 1;
      psVar1[5] = sVar2 + 1;
      psVar1[2] = sVar2 + 2;
      psVar1[3] = sVar2 + 3;
      psVar1[4] = sVar2 + 2;
      psVar1[6] = sVar2 + 4;
      *psVar1 = sVar2;
      psVar1[7] = sVar2 + 5;
      psVar1[8] = sVar2 + 6;
      psVar1[9] = sVar2 + 7;
      psVar1[10] = sVar2 + 6;
      psVar1[0xb] = sVar2 + 5;
      psVar1 = psVar1 + 0xc;
      sVar2 = sVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  CGxDevice_VtableAcThenSetByte1c();
  SetByte1AtField1C();
  return;
}

