
undefined4 Unit_C_MirrorFullRebuild(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x33f);
  if (iVar1 != 0) {
    Unit_C_RebuildModelIfDisplayDiffers();
  }
  return 1;
}

