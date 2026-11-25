
void __fastcall CSimpleTop_ScaledXY_StoreField350(int param_1)

{
  undefined4 uVar1;
  
  CSimpleTop_StoreScaledXY(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x1118),
               *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x111c));
  uVar1 = WorldFrame_ScreenPickStoreGuid(0,0,param_1 + 0x358);
  *(undefined4 *)(param_1 + 0x350) = uVar1;
  return;
}

