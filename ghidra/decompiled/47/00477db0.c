
void CopyU16_MipIf_838ae4(int *param_1,uint param_2,int *param_3,int *param_4,uint *param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  uint local_1c;
  int *local_10;
  uint local_c;
  uint local_8;
  
  local_8 = param_5[1];
  uVar8 = *param_6 << 1;
  local_c = 0x200;
  local_1c = 0;
  if (param_6[3] != 0) {
    iVar4 = param_2 - (int)param_1;
    local_10 = param_1;
    param_5 = (uint *)*param_5;
    do {
      puVar6 = (undefined2 *)(param_3[1] * local_c + *(int *)(iVar4 + (int)local_10) + *param_3 * 2)
      ;
      iVar2 = *local_10;
      uVar5 = iVar2 + param_4[1] * uVar8 + *param_4 * 2;
      uVar1 = local_8 * uVar8 + uVar5;
      uVar7 = 0;
      for (; uVar5 < uVar1; uVar5 = uVar5 + uVar8) {
        if (param_5 != (uint *)0x0) {
          param_2 = (uint)param_5;
          puVar3 = puVar6;
          do {
            if (((&DAT_00838ae4)[uVar7 & 3] & *(byte *)((uVar7 >> 2) + iVar2 + local_8 * uVar8)) !=
                0) {
              *puVar3 = *(undefined2 *)((uVar5 - (int)puVar6) + (int)puVar3);
            }
            puVar3 = puVar3 + 1;
            uVar7 = uVar7 + 1;
            param_2 = param_2 - 1;
          } while (param_2 != 0);
        }
        puVar6 = (undefined2 *)((int)puVar6 + local_c);
      }
      uVar5 = (uint)param_5 >> 1;
      param_5 = (uint *)0x1;
      if (uVar5 != 0) {
        param_5 = (uint *)uVar5;
      }
      uVar5 = local_8 >> 1;
      local_8 = 1;
      if (uVar5 != 0) {
        local_8 = uVar5;
      }
      param_3[1] = param_3[1] >> 1;
      local_c = local_c >> 1;
      *param_3 = *param_3 >> 1;
      *param_4 = *param_4 >> 1;
      param_4[1] = param_4[1] >> 1;
      uVar8 = uVar8 >> 1;
      local_1c = local_1c + 1;
      local_10 = local_10 + 1;
    } while (local_1c < (uint)param_6[3]);
  }
  return;
}

