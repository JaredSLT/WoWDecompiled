
undefined4 * __thiscall CharacterComponent_InitGeosetBases(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  param_1[0xe] = 0;
  param_1[0x51] = 1;
  param_1[0x52] = 0x65;
  param_1[0x53] = 0xc9;
  param_1[0x54] = 0x12d;
  param_1[0x58] = 0x2be;
  param_1[0x55] = 0x191;
  param_1[0x56] = 0x1f5;
  param_1[0x57] = 0x259;
  param_1[0x59] = 0x321;
  param_1[0x5a] = 0x385;
  param_1[0x5b] = 0x3e9;
  param_1[0x5c] = 0x44d;
  param_1[0x5d] = 0x4b1;
  param_1[0x5e] = 0x515;
  param_1[0x5f] = 0x579;
  param_1[0x60] = 0x5dd;
  local_8 = 5;
  do {
    ZeroEightDwords();
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  local_8 = 10;
  do {
    ZeroSixteenDwords();
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  *(undefined1 *)((int)param_1 + 9) = 1;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined1 *)((int)param_1 + 10) = 1;
  param_1[4] = 0xffffffff;
  param_1[0x61] = 0;
  puVar2 = param_1 + 0x12a;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0xe] = 0;
  CharComponent_LoadFromRecord(param_2);
  return param_1;
}

