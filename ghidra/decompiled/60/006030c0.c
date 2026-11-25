
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Unit_C_UpdateFallSpeedAt9a4(int *param_1,undefined4 param_2,int param_3,float param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_14 [12];
  float local_8;
  
  if ((*(uint *)(param_1[0x46] + 0x40) & 0x400) == 0) {
    local_8 = (float)param_1[0x297] * _DAT_008012cc - _DAT_007ff9d0;
    if ((*(uint *)(param_1[0x46] + 0x40) & 0x200000) == 0) {
      if (((float)param_1[0x297] * _DAT_008012cc < param_4) &&
         ((((uVar1 = *(uint *)(param_1[0x44] + 0xa0), (char)(uVar1 >> 8) < '\0' ||
            ((uVar1 >> 3 & 1) != 0)) || ((uVar1 >> 0xb & 1) != 0)) &&
          (iVar2 = WalkSlide_ReturnIfFallExceeds78(), iVar2 == 0)))) {
        Unit_C_TutorialOrQueueMove12(param_2,param_5);
      }
      if ((float)param_1[0x297] * _DAT_0080c5c0 < param_4 !=
          (float)param_1[0x297] * _DAT_0080c5c0 < (float)param_1[0x269]) {
        uVar3 = (**(code **)(*param_1 + 0x14))(local_14);
        thunk_Sound_Invoke5cfe0_Neg1_ScaleOne(uVar3);
        Unit_C_LiquidSplashTick(0xc9);
      }
      param_1[0x269] = (int)param_4;
      return;
    }
    if (((param_3 == 0) || (param_4 < local_8)) ||
       ((uVar1 = *(uint *)(param_1[0x44] + 0xa0), -1 < (char)(uVar1 >> 8) &&
        (((uVar1 >> 3 & 1) == 0 && ((uVar1 >> 0xb & 1) == 0)))))) {
      Unit_C_LocalOrQueueMove13(param_2,param_5);
    }
  }
  return;
}

