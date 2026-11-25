
int Return_DAT_00b71df0_AfterTickPast_DAT_00b71bd4(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_00b71df0;
  if (DAT_00b71df0 != 0) {
    uVar2 = Tick500_ReturnCachedOrRefresh();
    if (uVar2 <= DAT_00b71bd4) {
      return 0;
    }
  }
  return iVar1;
}

