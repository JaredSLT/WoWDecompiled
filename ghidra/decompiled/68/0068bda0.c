
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
QuerySpan_EnqueueOrBuildWhenMode0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            float param_5,undefined4 param_6,float param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (DAT_0086a03c == 0) {
    return;
  }
  if (DAT_00c89db8 == 0) {
    param_7 = 1.0;
    if (param_5 < _DAT_00803568) {
      param_7 = param_5 * _DAT_00802990;
    }
    QuerySpan_FillRingSlotAndLink(param_2,param_3,param_7,param_4,param_6,param_8);
    return;
  }
  if (DAT_00c89db8 != 1) {
    return;
  }
  if (((uint)DAT_00c81d40 & 1) != 0) {
    return;
  }
  if (DAT_00c81d40 == (int *)0x0) {
    return;
  }
  if ((((uint)DAT_00c81d40 & 1) == 0) && (DAT_00c81d40 != (int *)0x0)) {
    piVar3 = DAT_00c81d40;
    piVar5 = DAT_00c81d40;
    if (DAT_00c81d40 != (int *)0x0) goto LAB_0068bdf3;
  }
  else {
    piVar5 = (int *)0x0;
  }
  piVar3 = (int *)&DAT_00c89d98;
LAB_0068bdf3:
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = piVar3[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  *piVar3 = (int)DAT_00c89d98;
  piVar3[1] = *(int *)((int)DAT_00c89d98 + 4);
  *(int **)((int)DAT_00c89d98 + 4) = piVar5;
  DAT_00c89d98 = piVar3;
  StoreSpanOriginScale_AndReciprocals(param_1,param_3,param_4,param_5,param_6,param_7);
  return;
}

