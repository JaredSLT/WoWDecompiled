
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InitBlock_Vtable_0081089c_Count_c0_DAT_00ca7dc4(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  DAT_00ca7dc4 = -0x22222223;
  DAT_00ca7dcc = 0xca7dc9;
  _DAT_00ca7dd4 = 0;
  DAT_00ca7dd8 = 0;
  DAT_00ca7ddc = 0;
  _DAT_00ca7de0 = 0;
  _DAT_00ca7dc0 = &PTR_FUN_0081089c;
  _DAT_00ca7dd0 = 0;
  uVar3 = 0xca7dc9;
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar1 = *(int *)(DAT_00ca7dc4 + uVar3);
    piVar2 = (int *)(DAT_00ca7dc4 + uVar3);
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
      uVar3 = DAT_00ca7dcc;
    }
  }
  DAT_00ca7dcc = 0xca7dc9;
  DAT_00ca7dc4 = 0xc0;
  DAT_00ca7dc8 = &DAT_00ca7dc8;
  DAT_00ca7de4 = 0xffffffff;
  return;
}

