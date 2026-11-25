
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
Ce9e08_CountOrFillRows(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int *param_7,undefined4 *param_8)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  iVar1 = (int)param_3;
  if (param_1 == 0) {
    _DAT_00ce9e08 = param_2 * (int)param_3;
  }
  else if ((param_1 == 1) && (param_5 == 0)) {
    *param_7 = param_2 * 4;
    *param_8 = &DAT_00ce9e0c;
    if (param_3 != (undefined4 *)0x0) {
      param_3 = &DAT_00ce9e0c;
      param_5 = iVar1;
      do {
        uVar3 = 0;
        if (param_2 != 0) {
          do {
            bVar2 = TheTruncateItCalls();
            param_3[uVar3] = (uint)bVar2 << 0x18 | 0xffffff;
            uVar3 = uVar3 + 1;
          } while (uVar3 < param_2);
        }
        param_3 = param_3 + param_2;
        param_5 = param_5 + -1;
      } while (param_5 != 0);
      return;
    }
  }
  return;
}

