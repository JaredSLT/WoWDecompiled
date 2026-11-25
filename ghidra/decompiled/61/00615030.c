
undefined4 Object_C_UpdateModelMatrix(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x3d6);
  if (iVar1 != 0) {
    UnitVis_ComposeModelMatrixAt30(1);
  }
  return 1;
}

