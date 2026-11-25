
void __thiscall Unit_C_ApplyLiquidHeight(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  float local_c;
  float local_8;
  
  Unit_C_InvalidateLiquidUnlessCopied();
  local_10 = 0xf;
  local_8 = 0.0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  iVar1 = Liquid_CopySurfaceIfBit20(&local_8,&local_20,local_14);
  local_c = 0.0;
  if (iVar1 != 0) {
    iVar2 = (**(code **)(*param_1 + 0x14))(local_2c);
    local_c = local_8 - *(float *)(iVar2 + 8);
  }
  Unit_C_UpdateFallSpeedAt9a4(param_2,iVar1,local_c,param_3);
  UnitVis_ComposeModelMatrixAt30(0);
  return;
}

