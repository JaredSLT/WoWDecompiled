
void __thiscall PlayerBuff_FillAuraSlot(uint *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  *param_1 = param_2;
  if (param_2 == 0xffffffff) {
    param_1[1] = 0;
    return;
  }
  param_1[1] = *(uint *)(*(int *)(param_3 + 0x110) + 0xa4 + param_2 * 4);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(*(int *)(param_3 + 0x110) + 0x17c + param_2);
  *(char *)((int)param_1 + 9) = *(char *)(*(int *)(param_3 + 0x110) + 0x1ac + param_2) + '\x01';
  uVar3 = param_2 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  *(byte *)((int)param_1 + 10) =
       *(byte *)((int)param_2 / 2 + 0x164 + *(int *)(param_3 + 0x110)) >> (((byte)uVar3 & 7) << 2) &
       0xf;
  uVar3 = param_1[1];
  if (((0 < (int)uVar3) && ((int)uVar3 <= DAT_00c0d78c)) &&
     (iVar1 = *(int *)(DAT_00c0d788 + uVar3 * 4), iVar1 != 0)) {
    iVar2 = *(int *)(iVar1 + 0x78);
    if (((iVar2 < 0) || (DAT_00c0d82c < iVar2)) ||
       ((iVar2 = *(int *)(DAT_00c0d828 + iVar2 * 4), iVar2 == 0 ||
        ((*(int *)(iVar2 + 4) < 0 && (*(int *)(iVar2 + 8) < 1)))))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    param_1[3] = uVar3;
    if ((*(byte *)((int)param_1 + 10) & 1) == 0) {
      uVar3 = 0;
      piVar4 = (int *)(iVar1 + 0xf4);
      while ((((iVar1 = *piVar4, iVar1 != 0x23 && (iVar1 != 0x77)) && (iVar1 != 0x80)) &&
             (iVar1 != 0x81))) {
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 1;
        if (2 < uVar3) {
          return;
        }
      }
      param_1[3] = 1;
    }
  }
  return;
}

