
uint MapWeather_CopySixAfterLiveIndex(undefined4 *param_1)

{
  uint uVar1;
  int extraout_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = MapWeather_LiveEffectIndex();
  if (0 < (int)uVar1) {
    puVar4 = *(undefined4 **)(extraout_ECX + 0x28);
    if (puVar4 != (undefined4 *)0x0) {
      puVar3 = puVar4;
      for (iVar2 = 6; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_1 = *puVar3;
        param_1 = param_1 + 1;
      }
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    }
    puVar4 = *(undefined4 **)(extraout_ECX + 0x2c);
    uVar1 = (uint)puVar4 >> 8;
    if (puVar4 != (undefined4 *)0x0) {
      for (iVar2 = 6; puVar4 = puVar4 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_1 = *puVar4;
        param_1 = param_1 + 1;
      }
      return CONCAT31((int3)uVar1,1);
    }
    puVar4 = *(undefined4 **)(extraout_ECX + 0x30);
    uVar1 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      for (iVar2 = 6; puVar4 = puVar4 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_1 = *puVar4;
        param_1 = param_1 + 1;
      }
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}

