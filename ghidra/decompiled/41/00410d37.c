
undefined1 * Crt_BuildLocaleAllString(void)

{
  bool bVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  
  bVar1 = true;
  if (DAT_00831bdc == (undefined1 *)0x0) {
    DAT_00831bdc = _malloc(0x351);
  }
  *DAT_00831bdc = 0;
  Crt_StrcatCount(DAT_00831bdc,3,PTR_s_LC_COLLATE_00831be4,&DAT_008003cc,PTR_DAT_00831be8);
  ppuVar3 = &PTR_DAT_00831be8;
  do {
    Crt_strcat(DAT_00831bdc,&DAT_008003c4);
    ppuVar4 = ppuVar3 + 3;
    iVar2 = _strcmp(*ppuVar3,ppuVar3[3]);
    if (iVar2 != 0) {
      bVar1 = false;
    }
    Crt_StrcatCount(DAT_00831bdc,3,ppuVar3[2],&DAT_008003cc,*ppuVar4);
    ppuVar3 = ppuVar4;
  } while ((int)ppuVar4 < 0x831c18);
  if (!bVar1) {
    return DAT_00831bdc;
  }
  Crt_FreeSbhOrHeap(DAT_00831bdc);
  DAT_00831bdc = (undefined1 *)0x0;
  return PTR_DAT_00831bf4;
}

