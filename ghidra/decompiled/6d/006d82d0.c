
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
Fill_DAT_00ce9e0c_Ramp_Or_Set_DAT_00ce9e08(int param_1,uint param_2,int param_3,undefined4 param_4,int param_5,undefined4 param_6,
            int *param_7,undefined4 *param_8)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  float10 fVar5;
  
  if (param_1 == 0) {
    _DAT_00ce9e08 = param_2 * param_3;
  }
  else if ((param_1 == 1) && (param_5 == 0)) {
    *param_7 = param_2 * 4;
    *param_8 = &DAT_00ce9e0c;
    if (param_3 != 0) {
      puVar3 = &DAT_00ce9e0c;
      do {
        uVar4 = 0;
        if (param_2 != 0) {
          do {
            fVar5 = ((float10)uVar4 / (float10)(param_2 - 1)) * (float10)_DAT_0080c4e8;
            if ((float10)_DAT_00801628 <= fVar5) {
              if ((float10)_DAT_00801624 <= fVar5) {
                fVar5 = ((float10)_DAT_0080c4e8 - fVar5) * (float10)_DAT_007ffa24;
                if (fVar5 <= (float10)DAT_007ffd74) {
                  fVar5 = (float10)DAT_007ffd74;
                }
              }
              else {
                fVar5 = (float10)_DAT_007ff9d8;
              }
            }
            else {
              fVar5 = fVar5 * (float10)_DAT_007ffa24;
            }
            uVar1 = (uint)(float)(((float10)_DAT_007ff9d8 - fVar5) * (float10)_DAT_007ffe58 +
                                 (float10)_DAT_008029cc) >> 0xe;
            uVar2 = uVar1 & 0xff;
            puVar3[uVar4] =
                 (((uint)(byte)(((char)uVar1 == -1) - 1) << 8 | uVar2) << 8 | uVar2) << 8 | uVar2;
            uVar4 = uVar4 + 1;
          } while (uVar4 < param_2);
        }
        puVar3 = puVar3 + param_2;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  return;
}

