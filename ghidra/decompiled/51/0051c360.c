
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Init_be1b60_Vtable_808c7c_Self_be1b68(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00be1b64 = -0x22222223;
  DAT_00be1b6c = 0xbe1b69;
  _DAT_00be1b74 = 0;
  DAT_00be1b78 = 0;
  DAT_00be1b7c = 0;
  _DAT_00be1b80 = 0;
  DAT_00be1b60 = &PTR_FUN_00808c7c;
  _DAT_00be1b70 = 0;
  uVar3 = 0xbe1b69;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00be1b64 + uVar3);
    piVar2 = (int *)(DAT_00be1b64 + uVar3);
    if (iVar1 != 0) {
      uVar3 = piVar2[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar2 + (uVar3 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar1;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      uVar3 = DAT_00be1b6c;
    }
  }
  DAT_00be1b6c = 0xbe1b69;
  DAT_00be1b64 = 0xc;
  DAT_00be1b68 = &DAT_00be1b68;
  DAT_00be1b84 = 0xffffffff;
  return;
}

