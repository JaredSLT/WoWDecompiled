
void CGxDevice_FillQuadIndexBuffer200(void)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  psVar1 = (short *)CGxDevice_CallVfuncA8();
  sVar2 = 0;
  iVar3 = 0x200;
  do {
    psVar1[1] = sVar2 + 2;
    psVar1[3] = sVar2 + 2;
    *psVar1 = sVar2;
    psVar1[2] = sVar2 + 1;
    psVar1[4] = sVar2 + 3;
    psVar1[5] = sVar2 + 1;
    psVar1 = psVar1 + 6;
    sVar2 = sVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  CGxDevice_VtableAcThenSetByte1c();
  return;
}

