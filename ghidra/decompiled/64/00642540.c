
void __thiscall GameTime_AddOffsetThenFix60(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  int local_20 [7];
  
  piVar3 = local_20;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *param_1;
    param_1 = param_1 + 1;
    piVar3 = piVar3 + 1;
  }
  if (0 < param_2 / 0x5a0) {
    GameTime_RewriteBiasedFields(param_2 / 0x5a0,1);
  }
  GameTime_AddTicksCarryDay(param_2 % 0x5a0);
  iVar2 = (local_20[1] * 0x3c + param_2 % 0x5a0 + local_20[0]) % 0x5a0;
  iVar1 = GameTime_SecondsFromMinSec();
  if (iVar2 != iVar1) {
    iVar1 = GameTime_SecondsFromMinSec();
    if ((iVar1 + (0x5a0 - iVar2)) % 0x5a0 == 0x3c) {
      uVar4 = GameTime_SecondsFromMinSec();
      if ((int)uVar4 < (int)((ulonglong)uVar4 >> 0x20)) {
        GameTime_RewriteBiasedFields(0xffffffff,0);
      }
      GameTime_StoreMinSecFromSeconds(iVar2);
      return;
    }
    GameTime_AddTicksCarryDay(0x3c);
  }
  return;
}

