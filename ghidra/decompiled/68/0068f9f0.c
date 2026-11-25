
void __fastcall
QuerySpan_FillRingSlotAndLink(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  uVar3 = DAT_00c81d48;
  uVar2 = DAT_00c7f3b0;
  if (param_8 == 0) {
    DAT_00c81d48 = DAT_00c81d48 + 1;
    if (0x7f < DAT_00c81d48) {
      DAT_00c81d48 = 0x20;
    }
  }
  else {
    DAT_00c7f3b0 = DAT_00c7f3b0 + 1;
    uVar3 = uVar2;
    if (0x1f < DAT_00c7f3b0) {
      DAT_00c7f3b0 = 0;
    }
  }
  iVar6 = uVar3 * 0x50 + DAT_00c800e0;
  QuerySpan_FillTriPointsFromF0000(param_1,-param_3,param_4,param_5,param_6,param_7,param_2);
  if (iVar6 == 0) {
    piVar4 = (int *)&DAT_00c80140;
  }
  else {
    piVar4 = (int *)(DAT_00c8013c + iVar6);
  }
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    uVar2 = piVar4[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar1;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  *piVar4 = (int)DAT_00c80140;
  piVar4[1] = *(int *)((int)DAT_00c80140 + 4);
  *(int *)((int)DAT_00c80140 + 4) = iVar6;
  DAT_00c80140 = piVar4;
  return;
}

