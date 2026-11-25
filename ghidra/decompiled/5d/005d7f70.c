
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Init_c4c1f4_Vtable80ad90_Reset_c4c1fc(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00c4c1f8 = -0x22222223;
  DAT_00c4c200 = 0xc4c1fd;
  _DAT_00c4c208 = 0;
  DAT_00c4c20c = 0;
  DAT_00c4c210 = 0;
  _DAT_00c4c214 = 0;
  DAT_00c4c1f4 = &PTR_FUN_0080ad90;
  _DAT_00c4c204 = 0;
  uVar3 = 0xc4c1fd;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00c4c1f8 + uVar3);
    piVar2 = (int *)(DAT_00c4c1f8 + uVar3);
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
      uVar3 = DAT_00c4c200;
    }
  }
  DAT_00c4c200 = 0xc4c1fd;
  DAT_00c4c1f8 = 0xc;
  DAT_00c4c1fc = &DAT_00c4c1fc;
  DAT_00c4c218 = 0xffffffff;
  return;
}

