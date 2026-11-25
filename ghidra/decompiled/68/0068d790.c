
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Fill_param2_verts_this34_DAT_00c81768(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ulonglong uVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)(param_1 + 0x34);
  local_c = 0;
  uVar6 = 0;
  do {
    uVar5 = 0;
    fVar3 = (float)local_c * _DAT_008029b0;
    puVar4 = param_2 + 6;
    do {
      *param_2 = *local_8;
      param_2[1] = local_8[1];
      param_2[2] = local_8[2];
      puVar4[-3] = 0;
      puVar4[-2] = 0;
      puVar4[-1] = 0x3f800000;
      uVar1 = (&DAT_00c81768)[*(byte *)(*(int *)(param_1 + 0xc) + uVar6)];
      *puVar4 = 0x3f000000;
      uVar2 = (ulonglong)uVar5;
      puVar4[1] = uVar1;
      uVar5 = uVar5 + 1;
      local_8 = local_8 + 3;
      uVar6 = uVar6 + 8;
      puVar4[2] = (float)uVar2 * _DAT_008029b0;
      puVar4[3] = fVar3;
      param_2 = param_2 + 10;
      puVar4 = puVar4 + 10;
    } while (uVar5 < 9);
    local_c = local_c + 1;
  } while (uVar6 < 0x288);
  return;
}

