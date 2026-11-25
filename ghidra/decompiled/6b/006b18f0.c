
void Unlink_cb0028_Chain_Once_caf78e(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00caf78e & 1) == 0) {
    DAT_00caf78e = DAT_00caf78e | 1;
    while (((DAT_00cb0030 & 1) == 0 && (DAT_00cb0030 != 0))) {
      iVar1 = *(int *)(DAT_00cb0028 + DAT_00cb0030);
      piVar3 = (int *)(DAT_00cb0028 + DAT_00cb0030);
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
    if (DAT_00cb002c != 0) {
      if (((DAT_00cb0030 & 1) == 0) && (DAT_00cb0030 != 0)) {
        piVar3 = (int *)((int)&DAT_00cb002c + (DAT_00cb0030 - *(int *)(DAT_00cb002c + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00cb0030 & 0xfffffffe);
      }
      *piVar3 = DAT_00cb002c;
      *(uint *)(DAT_00cb002c + 4) = DAT_00cb0030;
      DAT_00cb002c = 0;
      DAT_00cb0030 = 0;
    }
  }
  return;
}

