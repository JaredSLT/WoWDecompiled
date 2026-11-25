
void UnitCombat_PlayImpactAtPos(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_c [8];
  
  if (DAT_00b06228 != 0) {
    ImpactSound_StoreOuts(local_c);
    SoundDef_Open1000IfInRadius_2(param_2,0xffffffff,0x3f800000);
  }
  return;
}

