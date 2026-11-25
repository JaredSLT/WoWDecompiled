
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall RampFrac_CopyDword_Store_ce9ba4(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 != uVar1) {
    uStack_8 = 0.0;
    if (param_2 < *(uint *)(param_1 + 8)) {
      uVar3 = *(uint *)(param_1 + 8) - uVar2;
      uStack_8 = (float)(param_2 - uVar2) / (float)(int)uVar3;
    }
    else {
      uVar3 = *(uint *)(param_1 + 0xc);
      if (param_2 < uVar3) {
        uStack_8 = 1.0;
      }
      else if (param_2 < uVar1) {
        uStack_8 = _DAT_007ff9d8 - (float)(param_2 - uVar3) / (float)(int)(uVar1 - uVar3);
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 4) = 0;
      }
    }
    M2Model_CopyFirstDword(param_1);
    Store_DAT_00ce9ba5_AndShifted_DAT_00ce9ba4(uVar3,uStack_8);
  }
  return;
}

