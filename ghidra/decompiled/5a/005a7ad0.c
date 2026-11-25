
undefined4 __thiscall Blp_AllocMips(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Blp_AllocFillMipPtrTable(param_3,s_E__build_buildWoW_engine_Source__0085c9d0,0x67);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = Blp_HeaderByteAt0f();
  if (iVar1 != 0) {
    iVar1 = MipChain_CountLevels();
    param_1[0x128] = iVar1;
    return 1;
  }
  param_1[0x128] = 1;
  return 1;
}

