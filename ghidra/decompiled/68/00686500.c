
undefined4 * __thiscall Collide_BuildVolumePlanes(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = param_2;
  iVar4 = 6;
  puVar3 = param_1;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[3] = 0;
    iVar4 = iVar4 + -1;
    puVar3[2] = 0x3f800000;
    puVar3 = puVar3 + 4;
  } while (iVar4 != 0);
  puVar3 = param_1 + 0x18;
  iVar4 = 8;
  puVar2 = puVar3;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2 = puVar2 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_2 = (undefined4 *)0x8;
  do {
    *puVar3 = *puVar1;
    puVar3[1] = puVar1[1];
    puVar3[2] = puVar1[2];
    puVar1 = puVar1 + 3;
    puVar3 = puVar3 + 3;
    param_2 = (undefined4 *)((int)param_2 + -1);
  } while (param_2 != (undefined4 *)0x0);
  Collide_NegDotPlanesFromCorners();
  return param_1;
}

