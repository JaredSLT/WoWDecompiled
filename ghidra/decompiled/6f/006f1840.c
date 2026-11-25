
undefined4 __fastcall FrameXML_LookupAnchorPoint(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = SStr_CmpNI((&PTR_s_BOTTOM_00811a3c)[uVar2 * 2],param_1,0x7fffffff);
    if (iVar1 == 0) {
      *param_2 = (&DAT_00811a38)[uVar2 * 2];
      return 1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 9);
  return 0;
}

