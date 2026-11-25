
byte __fastcall FontObj_PackFlags180(int param_1)

{
  uint uVar1;
  byte bVar2;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = FontObj_GetFlags180();
  bVar2 = (uVar1 & 1) != 0;
  if ((uVar1 & 8) != 0) {
    bVar2 = bVar2 | 4;
  }
  if ((uVar1 & 2) != 0) {
    bVar2 = bVar2 | 2;
  }
  return bVar2;
}

