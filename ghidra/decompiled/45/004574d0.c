
undefined4 FSOUND_Reverb_Preset33fIfAtoiZero(undefined4 param_1)

{
  int iVar1;
  undefined3 uVar2;
  undefined3 extraout_var;
  
  iVar1 = SStr_AtoiSigned(param_1);
  DAT_00835a4c = iVar1 != 0;
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if (!(bool)DAT_00835a4c) {
    FSOUND_Reverb_SetProperties_Preset33f();
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}

