
void __fastcall FmodSound_LinkMaxRangeList(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if ((*(uint *)(param_1 + 0x38) & 0x10000000) == 0) {
    piVar3 = (int *)(DAT_00cf5580 + param_1);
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
    *piVar3 = (int)DAT_00cf5584;
    piVar3[1] = DAT_00cf5584[1];
    DAT_00cf5584[1] = param_1;
    DAT_00cf5584 = piVar3;
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x10000000;
  }
  return;
}

