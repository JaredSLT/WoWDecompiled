
uint __fastcall WowIni_ParseInt(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (*param_1 == 0x27) {
    iVar3 = 4;
    while( true ) {
      param_1 = param_1 + 1;
      bVar1 = *param_1;
      iVar3 = iVar3 + -1;
      if ((bVar1 == 0) || (bVar1 == 0x27)) break;
      uVar2 = uVar2 << 8 | (uint)bVar1;
      if (iVar3 == 0) {
        return uVar2;
      }
    }
  }
  else {
    uVar2 = SStr_AtoiSigned(param_1);
  }
  return uVar2;
}

