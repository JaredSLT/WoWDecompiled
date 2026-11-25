
void __fastcall M2_AllocAligned(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = SMem3_AllocThenZeroIfFlag8(param_1 + 0x10,s_E__build_buildWoW_Engine_Source__00873368,0x6f,0);
  if (uVar1 == 0) {
    return;
  }
  iVar2 = 0x10 - (uVar1 & 0xf);
  *(char *)(uVar1 + iVar2 + -1) = (char)iVar2;
  return;
}

