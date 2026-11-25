
void CORPSE_RED(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FrameScript_GetText(0);
  AreaPOI_FillSlotRefreshMap(param_1,param_2,7,0xffffffff,uVar1);
  return;
}

