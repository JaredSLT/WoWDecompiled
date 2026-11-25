
void __thiscall UnitCombat_CssPlayScaled(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  
  if (param_1 < 3) {
    bVar1 = param_3 == 0;
    param_3 = 0x3f000000;
    if (bVar1) {
      param_3 = 0x3f800000;
    }
    SoundDef_Open1000IfInRadius_2(param_2,0xffffffff,param_3);
  }
  return;
}

