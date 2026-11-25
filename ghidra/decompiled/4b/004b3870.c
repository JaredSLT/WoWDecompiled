
undefined4 __fastcall UnitBuff_PassesFilter(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if (param_1 <= DAT_00c0d78c) {
    if ((*(uint *)(DAT_00b710fc + (param_1 >> 5) * 4) & 1 << ((byte)param_1 & 0x1f)) == 0) {
      uVar2 = 0;
      do {
        if (*(uint *)((int)&DAT_00b6f098 + uVar2) == param_1) goto LAB_004b38b7;
        uVar2 = uVar2 + 4;
      } while (uVar2 < 0x1000);
    }
    else {
LAB_004b38b7:
      if ((((-1 < (int)param_1) && ((int)param_1 <= (int)DAT_00c0d78c)) &&
          (iVar1 = *(int *)(DAT_00c0d788 + param_1 * 4), iVar1 != 0)) &&
         (((*(uint *)(iVar1 + 0x24) & 0x4000) == 0 && (*(int *)(iVar1 + 0x148) != 1)))) {
        iVar4 = 0;
        piVar3 = (int *)(iVar1 + 0xf4);
        while (((iVar1 = *piVar3, iVar1 != 0x23 && (iVar1 != 0x77)) &&
               ((iVar1 != 0x80 && ((iVar1 != 0x81 && (iVar1 != 0x1b))))))) {
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
          if (2 < iVar4) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

