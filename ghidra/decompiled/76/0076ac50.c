
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-ui.md: introduced as the function */

ushort __thiscall CSimpleFrame_SetInheritedScale(int *param_1,float param_2,undefined4 param_3)

{
  float fVar1;
  ushort uVar2;
  
  if ((char)param_3 == '\0') {
    fVar1 = ABS(param_2 - (float)param_1[0x2f]);
    if (fVar1 < _DAT_008029d4) {
      return (ushort)(fVar1 < _DAT_008029d4) << 8 | (ushort)(NAN(fVar1) || NAN(_DAT_008029d4)) << 10
             | (ushort)(fVar1 == _DAT_008029d4) << 0xe;
    }
  }
  param_1[0x2f] = (int)param_2;
  uVar2 = (**(code **)(*param_1 + 0x8c))(param_3);
  return uVar2;
}

