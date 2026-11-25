
void __fastcall BgraBox_AverageHalvedLevels(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  uVar2 = param_1;
  local_8 = param_2;
  if (param_3 != 0) {
    local_c = param_3 - 1;
    uVar2 = param_1 >> ((byte)local_c & 0x1f);
    local_8 = param_2 >> ((byte)local_c & 0x1f);
  }
  uVar3 = 1;
  if (1 < param_4) {
    do {
      uVar1 = param_1 >> 1;
      param_1 = 0;
      if (uVar1 != 0) {
        param_1 = uVar1;
      }
      uVar1 = param_2 >> 1;
      param_2 = 1;
      if (uVar1 != 0) {
        param_2 = uVar1;
      }
      if (param_3 <= uVar3) {
        BgraBox_AlphaWeightedAverage(param_2,*(undefined4 *)(param_5 + local_c * 4),uVar2,local_8);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_4);
  }
  return;
}

