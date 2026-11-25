
void __fastcall PetAction_GrowCount(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_00b71428 < param_1) {
    if (DAT_00b71424 < param_1) {
      uVar3 = DAT_00b71430;
      if (DAT_00b71430 == 0) {
        if (param_1 < 0x40) {
          uVar4 = param_1 - 1 & param_1;
          uVar3 = param_1;
          while (uVar2 = uVar4, uVar2 != 0) {
            uVar3 = uVar2;
            uVar4 = uVar2 - 1 & uVar2;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          DAT_00b71430 = 0x40;
          uVar3 = 0x40;
        }
      }
      uVar4 = param_1;
      if (param_1 % uVar3 != 0) {
        uVar4 = (uVar3 - param_1 % uVar3) + param_1;
      }
      PetAction_Resize(uVar4);
    }
    for (; DAT_00b71428 < param_1; DAT_00b71428 = DAT_00b71428 + 1) {
      puVar1 = (undefined4 *)(DAT_00b7142c + DAT_00b71428 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
  }
  DAT_00b71428 = param_1;
  return;
}

