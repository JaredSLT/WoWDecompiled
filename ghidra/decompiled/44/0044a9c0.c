
int Texture_GetOrCreateSolid(void)

{
  int iVar1;
  
  iVar1 = Texture_FindEmptyName();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x15c,s_HTEXTURE_00835604,0xfffffffe,0);
  if ((iVar1 != 0) && (iVar1 = CGxDevice_CtorPackFlagsAndLink(), iVar1 != 0)) {
    Texture_InitSolid();
    iVar1 = AddRefOrSetInvalidParam();
    Texture_InsertEmptyName();
    return iVar1;
  }
  return 0;
}

