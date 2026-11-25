
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Movement_StorePitchOrStartFall(int param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (_DAT_008026bc <= ABS(param_2 - *(float *)(param_1 + 0x20))) {
    *(float *)(param_1 + 0x20) = param_2;
    uVar1 = *(uint *)(param_1 + 0x40);
    if ((uVar1 & 0x200000) != 0) {
      MoveBasis_Copy10OrientByFlags(0);
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff3f;
      return 0;
    }
    if ((((uVar1 & 0x10000000) != 0) && ((uVar1 & 0x200f) == 0)) &&
       (param_2 < _DAT_0080dfe8 != (param_2 == _DAT_0080dfe8))) {
      iVar2 = MoveBasis_Reset40IfMaskClear();
      if (iVar2 != 0) {
        uVar3 = 1;
      }
    }
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff3f;
  return uVar3;
}

