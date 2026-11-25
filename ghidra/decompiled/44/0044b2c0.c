
int Texture_MatchTgaOrBlpExt(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = SStr_ChrR();
  if (iVar1 != 0) {
    iVar2 = SStr_Len(iVar1);
    if (iVar2 == 4) {
      iVar2 = SStr_CmpNI(iVar1,&DAT_00835754,0x7fffffff);
      if (iVar2 == 0) {
        return 1;
      }
      iVar1 = SStr_CmpNI(iVar1,&DAT_0083574c,0x7fffffff);
      return (-(uint)(iVar1 != 0) & 0xfffffffe) + 2;
    }
  }
  return 0;
}

