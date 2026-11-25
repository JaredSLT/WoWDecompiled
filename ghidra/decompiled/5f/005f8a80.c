
undefined4 GameObject_C_ApplyArtKit(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  TheTypedLookup(param_1,param_2,0x9e7);
  iVar1 = UnitVis_ModelLoadedAtDcOrD8();
  if (iVar1 != 0) {
    GameObject_ReloadRowTexturesAndModels();
  }
  return 1;
}

