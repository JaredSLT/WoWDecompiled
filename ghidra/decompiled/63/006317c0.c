
undefined4 __fastcall Movement_C_TestFacetTriangles(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_104 [45];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  puVar1 = local_104 + 2;
  iVar2 = 0xf;
  iVar3 = 0;
  local_10 = param_1;
  local_c = param_2;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_8 = 0;
  if (DAT_00c4e530 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar3 + 0x10 + DAT_00c4e534);
      puVar4 = local_104;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
      local_50 = 0xffffffff;
      local_4c = 0xffffffff;
      local_48 = 0xffffffff;
      local_14 = 3;
      iVar2 = Collide_ClipPolyUntilEmpty(local_104);
      if (iVar2 != 0) {
        return 1;
      }
      local_8 = local_8 + 1;
      iVar3 = iVar3 + 0x34;
    } while (local_8 < DAT_00c4e530);
  }
  return 0;
}

