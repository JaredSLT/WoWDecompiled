
int CScriptRegion_DollarParentUserdataPlus24(undefined4 param_1)

{
  int iVar1;
  undefined1 local_404 [1024];
  
  CScriptRegion_ExpandDollarParent(param_1,local_404,0x400);
  if (DAT_00cf0c3c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c3c = DAT_00ceef6c;
  }
  iVar1 = FrameScript_UserdataFromTableIfV10();
  if (iVar1 != 0) {
    return iVar1 + 0x24;
  }
  return 0;
}

