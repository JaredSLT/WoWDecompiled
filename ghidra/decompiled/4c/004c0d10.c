
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall OverlayB71770_AllocTexRegisterInput(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (DAT_00b71834 != '\0') {
    GxRelease_Clear_DAT_00b71834_DAT_00b71835();
  }
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  CGxDevice_AllocTexB8OrErr57(1,*puVar1,0xff000000,GuardFillOrExpose_c2b860_64,&DAT_00b71770);
  HLAYER_InsertSorted(0x41200000,0,CGxDevice_StoreEd2cThenCopyFiveStreams_2,&DAT_00b71760);
  InputBus_RegisterKeyMouseHandler();
  DAT_00b717c0 = param_1;
  DAT_00b7179c = param_2;
  DAT_00b71834 = 1;
  DAT_00b71835 = 0;
  DAT_00b717f4 = 2;
  _DAT_00b717bc = param_3;
  DAT_00b717a0 = 0;
  return;
}

