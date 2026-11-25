
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FrameScript_OnFloatAndCountdown(int *param_1,float param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  
  FrameScript_CallField128FormattedFloat(param_2);
  if (param_1[0xc6] == 6) {
    CSimpleTop_StoreScaledXY(*(undefined4 *)(param_1[0x28] + 0x1118),*(undefined4 *)(param_1[0x28] + 0x111c));
    CLayoutFrame_SetPoint(7,DAT_00cf0bd8,6,(_DAT_007ff9d8 / (float)param_1[0x1f]) * 0.0,
                 (_DAT_007ff9d8 / (float)param_1[0x1f]) * 0.0,1);
  }
  if (param_1[0xed] != 0) {
    param_2 = (float)param_1[0xee] - param_2;
    bVar2 = param_2 < DAT_007ffd74;
    bVar3 = param_2 == DAT_007ffd74;
    param_1[0xee] = (int)param_2;
    if (bVar2 != bVar3) {
      (**(code **)(*param_1 + 0x28))(0xff);
      param_1[0x34] = 0;
      (**(code **)(*param_1 + 0x84))();
      return;
    }
    iVar1 = *param_1;
    uVar4 = TheTruncateItCalls();
    (**(code **)(iVar1 + 0x28))(uVar4);
  }
  return;
}

