
void CopyU16_MipStride200(int *param_1,uint param_2,int *param_3,int *param_4,uint *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint local_14;
  uint local_c;
  uint local_8;
  
  local_8 = param_5[1];
  uVar3 = *param_6 << 1;
  local_c = 0x200;
  local_14 = 0;
  if (param_6[3] != 0) {
    iVar1 = param_2 - (int)param_1;
    param_5 = (uint *)*param_5;
    do {
      puVar6 = (undefined2 *)(param_3[1] * local_c + *(int *)(iVar1 + (int)param_1) + *param_3 * 2);
      uVar2 = param_4[1] * uVar3 + *param_4 * 2 + *param_1;
      uVar5 = local_8 * uVar3 + uVar2;
      for (; uVar2 < uVar5; uVar2 = uVar2 + uVar3) {
        if (param_5 != (uint *)0x0) {
          param_2 = (uint)param_5;
          puVar4 = puVar6;
          do {
            *puVar4 = *(undefined2 *)((uVar2 - (int)puVar6) + (int)puVar4);
            puVar4 = puVar4 + 1;
            param_2 = param_2 - 1;
          } while (param_2 != 0);
        }
        puVar6 = (undefined2 *)((int)puVar6 + local_c);
      }
      uVar2 = (uint)param_5 >> 1;
      param_5 = (uint *)0x1;
      if (uVar2 != 0) {
        param_5 = (uint *)uVar2;
      }
      uVar2 = local_8 >> 1;
      local_8 = 1;
      if (uVar2 != 0) {
        local_8 = uVar2;
      }
      local_c = local_c >> 1;
      *param_3 = *param_3 >> 1;
      param_3[1] = param_3[1] >> 1;
      *param_4 = *param_4 >> 1;
      param_1 = param_1 + 1;
      param_4[1] = param_4[1] >> 1;
      uVar3 = uVar3 >> 1;
      local_14 = local_14 + 1;
    } while (local_14 < (uint)param_6[3]);
  }
  return;
}

