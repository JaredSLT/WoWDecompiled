
void UnlinkOnce_DAT_00c96080_If_DAT_00c89ef4_Bit0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00c89ef4 & 1) == 0) {
    DAT_00c89ef4 = DAT_00c89ef4 | 1;
    while (((DAT_00c96088 & 1) == 0 && (DAT_00c96088 != 0))) {
      iVar1 = *(int *)(DAT_00c96080 + DAT_00c96088);
      piVar3 = (int *)(DAT_00c96080 + DAT_00c96088);
      if (iVar1 != 0) {
        uVar2 = piVar3[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
          *(int *)(*piVar3 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
        }
        else {
          *(int *)(uVar2 & 0xfffffffe) = iVar1;
          *(int *)(*piVar3 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
        }
      }
    }
    if (DAT_00c96084 != 0) {
      if (((DAT_00c96088 & 1) == 0) && (DAT_00c96088 != 0)) {
        piVar3 = (int *)((int)&DAT_00c96084 + (DAT_00c96088 - *(int *)(DAT_00c96084 + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00c96088 & 0xfffffffe);
      }
      *piVar3 = DAT_00c96084;
      *(uint *)(DAT_00c96084 + 4) = DAT_00c96088;
      DAT_00c96084 = 0;
      DAT_00c96088 = 0;
    }
  }
  return;
}

