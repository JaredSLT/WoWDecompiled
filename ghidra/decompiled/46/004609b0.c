
void SoundEntries_FindGhostUnderwater(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_00c0d8d8 != 0) {
    iVar2 = DAT_00c0d8d8 * 0x74;
    iVar4 = DAT_00c0d8d8;
    do {
      iVar4 = iVar4 + -1;
      iVar2 = iVar2 + -0x74;
      if ((DAT_00b06d48 != 0) && (DAT_00b06d4c != 0)) {
        return;
      }
      if ((iVar4 < 0) || (DAT_00c0d8d8 <= iVar4)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(iVar2 + DAT_00c0d8d4);
      }
      iVar1 = SStr_CmpN(piVar3[2],s_Ghost__DONOTRENAME__00836444,0x7fffffff);
      if (iVar1 == 0) {
        DAT_00b06d48 = *piVar3;
      }
      else {
        iVar1 = SStr_CmpN(piVar3[2],s_Underwater__DONOTRENAME__00836428,0x7fffffff);
        if (iVar1 == 0) {
          DAT_00b06d4c = *piVar3;
        }
      }
    } while (iVar4 != 0);
  }
  return;
}

