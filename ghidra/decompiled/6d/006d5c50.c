
void LightSkybox_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00ce9dc0 != 0) {
    iVar1 = 0;
    if (0 < DAT_00ce9db4) {
      do {
        LightSkyboxRec_Destroy();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00ce9db4);
    }
    SMem3_FreeLockedAlways1(DAT_00ce9db0,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00ce9db8 != 0) {
      SMem3_FreeLockedAlways1(DAT_00ce9db8,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

