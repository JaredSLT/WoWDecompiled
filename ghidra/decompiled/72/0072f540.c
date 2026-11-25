
uint __fastcall LCDText_FaceIsEmbeddedCjk(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = SStr_CmpNI(param_1,s_FZXiHeiI_Z08_00874408,0x7fffffff);
  if (iVar1 != 0) {
    iVar1 = SStr_CmpNI(param_1,s_AR_Heiti2_Medium_B5_00874418,0x7fffffff);
    if (iVar1 != 0) {
      uVar2 = SStr_CmpNI(param_1,s_2002L_00874544,0x7fffffff);
      if (uVar2 != 0) {
        return uVar2 & 0xffffff00;
      }
    }
  }
  return 1;
}

