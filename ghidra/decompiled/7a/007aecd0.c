
void RibbonEmitterRegistry_Destroy(void)

{
  int iVar1;
  
  iVar1 = DAT_00cf5760;
  if (DAT_00cf5760 != 0) {
    RibbonEmitterRegistry_FreeArrays();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  DAT_00cf5760 = 0;
  return;
}

