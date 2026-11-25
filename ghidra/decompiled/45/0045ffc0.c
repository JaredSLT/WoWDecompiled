
void ZoneMusic_FindGhostMusic(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  Registration_GlobalSecond();
  iVar2 = 0;
  DAT_00836400 = 0xffffffff;
  iVar3 = DAT_00b06c6c;
  if (0 < DAT_00c0d540) {
    iVar4 = 0;
    while( true ) {
      if ((iVar4 < 0) || (DAT_00c0d540 <= iVar2)) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar4 + DAT_00c0d53c;
      }
      iVar1 = SStr_CmpN(*(undefined4 *)(iVar3 + 4),s_GhostMusic__DONOTRENAME__00836404,0x7fffffff
                          );
      if (iVar1 == 0) break;
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x20;
      if (DAT_00c0d540 <= iVar2) {
        return;
      }
    }
  }
  DAT_00b06c6c = iVar3;
  return;
}

